#!/usr/bin/env python3
"""Generates the SDL3 bindings for Lobster from SDL's own headers.

    python3 -I scripts/gen_sdl_bindings.py

Reads:
  src/dynapi/SDL_dynapi_procs.h in the SDL source tree  which functions SDL exports
  the SDL headers, thru `clang -ast-dump=json`  exact types, struct layouts, enums
Writes:
  runtime/sdl_generated.cpp       one BUILTIN per function
  lib/sdl3_types.lobster          one class per SDL struct
  lib/sdl3_constants.lobster      enums and #define constants
  docs/sdl_bindings.md            what was bound how, and what was skipped and why

The mapping (see README.md for the user-facing version):
  SDL_FooBar(...)         sdl.foo_bar(...)
  SDL_Window * etc.       resource<window>, owned when SDL gives us ownership
  SDL_GPUColorTargetInfo  sdl.GPUColorTargetInfo, a class with all fields defaulted to 0
  const T *p, int n       [T]
  T *out (scalar/struct)  an extra return value
  void *data, size_t len  string (bytes)
"""
import argparse
import json
import re
import subprocess
import sys
from dataclasses import dataclass, field
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_SDL = ROOT / "build/dev/_deps/sdl-src"

# Functions we never bind: C library / memory / threading / callbacks plumbing, which make no
# sense from Lobster, and the ones written by hand in runtime/sdl_manual.cpp.
SKIP_PREFIXES = (
    "SDL_malloc", "SDL_calloc", "SDL_realloc", "SDL_free", "SDL_aligned_", "SDL_mem",
    "SDL_str", "SDL_wcs", "SDL_utf8", "SDL_UCS4", "SDL_iconv", "SDL_ato", "SDL_sn", "SDL_vs",
    "SDL_s", "SDL_qsort", "SDL_bsearch", "SDL_Atomic", "SDL_CompareAndSwap", "SDL_GetAtomic",
    "SDL_SetAtomic", "SDL_AddAtomic", "SDL_MemoryBarrier", "SDL_LockSpinlock",
    "SDL_TryLockSpinlock", "SDL_UnlockSpinlock", "SDL_ReportAssertion", "SDL_SetMemoryFunctions",
    "SDL_GetMemoryFunctions", "SDL_GetOriginalMemoryFunctions", "SDL_GetNumAllocations",
    "SDL_RunApp", "SDL_EnterAppMainCallbacks", "SDL_SetMainReady", "SDL_GDK", "SDL_Linux",
    "SDL_RegisterApp", "SDL_UnregisterApp", "SDL_hid_", "SDL_Vulkan_", "SDL_Metal_",
    "SDL_GL_GetProcAddress", "SDL_EGL_", "SDL_LoadFunction", "SDL_CreateThread",
    "SDL_DetachThread", "SDL_WaitThread", "SDL_GetThread", "SDL_SetCurrentThreadPriority",
    "SDL_TLS", "SDL_GetTLS", "SDL_SetTLS", "SDL_CleanupTLS", "SDL_ShouldInit", "SDL_ShouldQuit",
    "SDL_SetInitialized", "SDL_crc", "SDL_murmur", "SDL_rand_r", "SDL_randf_r", "SDL_rand_bits_r",
    "SDL_GetEnvironmentVariables", "SDL_setenv_unsafe", "SDL_unsetenv_unsafe", "SDL_getenv",
    "SDL_Log", "SDL_SetLogOutputFunction", "SDL_GetLogOutputFunction", "SDL_GetDefaultLogOutput",
    "SDL_SetError", "SDL_OutOfMemory", "SDL_IOprintf", "SDL_IOvprintf",
)
SKIP_EXACT = {
    # Event plumbing done by hand: SDL_Event is a union.
    "SDL_PollEvent", "SDL_WaitEvent", "SDL_WaitEventTimeout", "SDL_PushEvent", "SDL_PeepEvents",
    "SDL_GetWindowFromEvent", "SDL_GetEventDescription",
    # Return memory the caller frees, handled by hand.
    "SDL_GetClipboardData", "SDL_LoadFile", "SDL_LoadFile_IO",
    # Pointer identity, not useful.
    "SDL_GetPointerProperty", "SDL_SetPointerProperty", "SDL_SetPointerPropertyWithCleanup",
    # Hand written: buffer memory the program writes into.
    "SDL_MapGPUTransferBuffer", "SDL_UnmapGPUTransferBuffer",
    # Ambiguous memory ownership.
    "SDL_GetSurfaceImages", "SDL_GetGPUDeviceProperties",
}

# Destroy functions: the type they destroy, and whether they take the device first.
# Objects that die with their owner: SDL destroys them when that is destroyed.
DIES_WITH_OWNER = {
    ("SDL_Renderer", "SDL_Window"),
    ("SDL_Texture", "SDL_Renderer"),
    ("SDL_TrayMenu", "SDL_Tray"),
    ("SDL_TrayEntry", "SDL_Tray"),
}

# Functions that return an object the caller owns, beyond the Create*/Open*/Load* naming rule.
OWNED_RETURNS = {
    "SDL_ConvertSurface", "SDL_ConvertSurfaceAndColorspace", "SDL_DuplicateSurface",
    "SDL_ScaleSurface", "SDL_RotateSurface", "SDL_RenderReadPixels",
    "SDL_SubmitGPUCommandBufferAndAcquireFence", "SDL_IOFromFile", "SDL_IOFromDynamicMem",
    "SDL_AcquireCameraFrame",
}
# ... and the ones that match the rule but do not give ownership.
BORROWED_RETURNS = {
    "SDL_GetCursor", "SDL_GetDefaultCursor", "SDL_OpenCamera_unused",
}

# Struct fields that hold an array, by (struct, pointer field) -> count field.
# Found automatically where the count field is named num_<field> / <field>_count / num<field>;
# these are the irregular ones.
ARRAY_FIELD_EXTRA = {
    ("SDL_MessageBoxData", "buttons"): "numbuttons",
}

# Byte buffers inside structs: (struct, field) -> size field.
BYTES_FIELDS = {
    ("SDL_GPUShaderCreateInfo", "code"): "code_size",
    ("SDL_GPUComputePipelineCreateInfo", "code"): "code_size",
}

# Struct fields that are a pointer to one struct (nil for NULL).
# Everything else that is a pointer to a struct is an array with a count, or unsupported.


def run_clang():
    src = "#include <SDL3/SDL.h>\n"
    out = subprocess.run(
        ["clang", "-x", "c", "-", f"-I{SDL_INC}", "-Xclang", "-ast-dump=json", "-fsyntax-only"],
        input=src, capture_output=True, text=True, check=True)
    return json.loads(out.stdout)["inner"]


def exported_functions():
    names = set()
    for m in re.finditer(r"^SDL_DYNAPI_PROC\([^,]+,(\w+),", DYNAPI.read_text(), re.M):
        names.add(m.group(1))
    return names


def snake(name):
    """SDL_GetGPUSwapchainTextureFormat -> get_gpu_swapchain_texture_format"""
    s = name[4:] if name.startswith("SDL_") else name
    s = s.replace("iOS", "IOS")
    s = re.sub(r"([A-Z]+)([A-Z][a-z])", r"\1_\2", s)  # GPUDevice -> GPU_Device
    s = re.sub(r"([a-z0-9])([A-Z])", r"\1_\2", s)      # SwapWindow -> Swap_Window
    s = re.sub(r"_+", "_", s).strip("_").lower()
    # "GPUIdle" splits as GPUI_dle above: an acronym followed by a capitalized word that starts
    # with a vowel-less fragment is rare; fix the ones SDL has.
    for a, b in (("gpui_dle", "gpu_idle"),):
        s = s.replace(a, b)
    return s


def lobster_ident(n):
    kw = {"from", "is", "def", "fn", "return", "class", "struct", "int", "float", "string", "any",
          "void", "nil", "import", "private", "resource", "enum", "enum_flags", "typeof", "var",
          "let", "pakfile", "switch", "case", "default", "namespace", "not", "and", "or",
          "attribute", "if", "for", "while", "super", "constructor", "guard", "abstract",
          "union", "member", "member_frame", "static", "static_frame", "operator", "program",
          "out_of_range"}
    return n + "_" if n in kw else n


@dataclass
class CType:
    """A C type as clang spells it, with its desugared form."""
    q: str
    d: str

    @property
    def base(self):
        return self.d or self.q


# --- Types ---

INT_TYPES = {
    "int", "unsigned int", "short", "unsigned short", "char", "signed char", "unsigned char",
    "long", "unsigned long", "long long", "unsigned long long", "_Bool", "bool",
}
FLOAT_TYPES = {"float", "double"}


class Model:
    def __init__(self, ast, exported):
        self.ast = ast
        self.exported = exported
        self.typedefs = {}      # name -> desugared type string
        self.records = {}       # name -> (kind, [ (fname, CType) ])
        self.opaque = set()     # struct names with no definition
        self.enums = {}         # enum name -> [(name, value)]
        self.funcs = {}         # name -> (ret CType, [(pname, CType)])
        self.comments = {}
        for n in ast:
            k = n.get("kind")
            name = n.get("name")
            if k == "TypedefDecl" and name:
                t = n["type"]
                self.typedefs[name] = t.get("desugaredQualType", t["qualType"])
            elif k == "RecordDecl" and name:
                if n.get("completeDefinition"):
                    fields = [(f.get("name"), CType(f["type"]["qualType"],
                                                    f["type"].get("desugaredQualType", "")))
                              for f in n.get("inner", []) if f["kind"] == "FieldDecl"]
                    self.records[name] = (n.get("tagUsed"), fields)
                    for x in n.get("inner", []):
                        if x["kind"] == "FullComment":
                            self.comments[name] = x
                        elif x["kind"] == "FieldDecl":
                            fc = [y for y in x.get("inner", []) if y["kind"] == "FullComment"]
                            if fc:
                                self.comments[f"{name}.{x.get('name')}"] = fc[0]
                    self.opaque.discard(name)
                elif name not in self.records:
                    self.opaque.add(name)
            elif k == "EnumDecl":
                vals, v = [], -1
                for c in n.get("inner", []):
                    if c["kind"] != "EnumConstantDecl":
                        continue
                    init = [x for x in c.get("inner", []) if x["kind"] == "ConstantExpr"]
                    if init and "value" in init[0]:
                        v = int(init[0]["value"])
                    else:
                        v += 1
                    vals.append((c["name"], v))
                if name:
                    self.enums[name] = vals
                else:
                    self.enums.setdefault("_anon", []).extend(vals)
            elif k == "FunctionDecl" and name in exported:
                ft = n["type"]["qualType"]
                ret = ft[:ft.index("(")].strip()
                ps = [(p.get("name") or f"arg{i}",
                       CType(p["type"]["qualType"], p["type"].get("desugaredQualType", "")))
                      for i, p in enumerate(x for x in n.get("inner", [])
                                            if x["kind"] == "ParmVarDecl")]
                variadic = n.get("variadic", False)
                if not variadic:
                    self.funcs[name] = (CType(ret, ""), ps)
                fc = [x for x in n.get("inner", []) if x["kind"] == "FullComment"]
                if fc:
                    self.comments[name] = fc[0]

    def resolve(self, t):
        """Strips typedefs down to a canonical type string."""
        t = t.strip()
        seen = 0
        while seen < 20:
            seen += 1
            m = re.fullmatch(r"(const )?(\w+)", t)
            if m and m.group(2) in self.typedefs and m.group(2) not in self.records \
                    and m.group(2) not in self.opaque:
                inner = self.typedefs[m.group(2)]
                if inner.startswith("struct ") or inner.startswith("union "):
                    return inner.split(" ", 1)[1]
                t = (m.group(1) or "") + inner
                continue
            break
        return t.replace("struct ", "").replace("union ", "").replace("enum ", "")


# --- Lobster-side representation of a C type ---

@dataclass
class Conv:
    """How one C type crosses into and out of Lobster."""
    kind: str               # int float string handle struct
    tid: str                # Lobster BUILTIN type id letter(s), e.g. "I", "R:window", "A"
    lob: str                # Lobster type for docs / class fields
    c: str                  # C type
    handle: str = ""        # SDL_Window for handles
    struct: str = ""        # SDL_FRect for structs
    nillable: bool = False


def handle_rt(sdl_name):
    """SDL_GPUBuffer -> gpubuffer (the resource type name, lowercase letters only)."""
    return re.sub(r"[^a-z]", "", sdl_name[4:].lower())


# --- Docs, from the doc comment clang parsed out of the header ---

def _text(n):
    """The text of a comment node, with SDL's line wrapping undone."""
    parts = []
    for c in n.get("inner", []):
        k = c["kind"]
        if k == "TextComment":
            # One per source line, except clang also splits at a `<`; a line's own leading
            # space separates it from the one before.
            parts.append(c["text"])
        elif k == "InlineCommandComment":
            # \threadsafety etc. inline: keep as a label.
            parts.append(" " + c["name"] + ":")
        else:
            parts.append(" " + _text(c))
    return re.sub(r"\s+", " ", "".join(parts)).strip()


KNOWN_FUNCS = set()  # Every exported SDL function, filled in by main().


def lobsterize(text):
    """C names in SDL's prose to the Lobster ones, so the docs match what you call."""
    text = re.sub(r"\bSDL_([A-Z][A-Za-z0-9_]*)\(\)", lambda m: f"sdl.{snake('SDL_' + m.group(1))}()", text)
    # A function named without its (): SDL_Init -> sdl.init.
    text = re.sub(r"\bSDL_([A-Z][A-Za-z0-9_]*)\b(?!\()",
                  lambda m: f"sdl.{snake('SDL_' + m.group(1))}" if "SDL_" + m.group(1) in KNOWN_FUNCS
                  else m.group(0), text)
    # A struct name: SDL_FRect -> sdl.FRect (mixed case, unlike a constant).
    text = re.sub(r"\bSDL_([A-Z][A-Za-z0-9]*[a-z][A-Za-z0-9]*)\b(?!\()",
                  lambda m: f"sdl.{m.group(1)}", text)
    text = re.sub(r"\bSDL_([A-Z][A-Z0-9_]+)\b", lambda m: f"sdl.{m.group(1)}", text)
    text = re.sub(r"\bSDLK_(\w+)\b", lambda m: f"sdl.K_{m.group(1)}", text)
    text = re.sub(r"\bNULL\b", "nil", text)
    return text


@dataclass
class FuncDoc:
    summary: str = ""          # The first paragraph.
    details: list = field(default_factory=list)   # The other paragraphs.
    params: dict = field(default_factory=dict)    # name -> description
    returns: str = ""
    threadsafety: str = ""
    since: str = ""
    see_also: list = field(default_factory=list)


def parse_doc(fc):
    d = FuncDoc()
    if not fc:
        return d
    pending_inline = None
    for c in fc.get("inner", []):
        k = c["kind"]
        if k == "ParagraphComment":
            inl = [x for x in c.get("inner", []) if x["kind"] == "InlineCommandComment"]
            t = _text(c)
            if inl and inl[0]["name"] == "threadsafety":
                d.threadsafety = t.split(":", 1)[1].strip() if ":" in t else t
            elif t:
                if d.summary:
                    d.details.append(t)
                else:
                    d.summary = t
        elif k == "ParamCommandComment":
            name = c.get("param") or c.get("paramName") or ""
            d.params[name] = _text(c)
        elif k == "BlockCommandComment":
            nm = c.get("name")
            t = _text(c)
            if nm in ("returns", "return"):
                d.returns = t
            elif nm == "since":
                d.since = t
            elif nm == "sa":
                d.see_also.append(t)
    return d


def doc_text(fname, d: FuncDoc, args, outs_count, param_names):
    """One builtin's help: SDL's summary, its arguments, what it returns, in plain text.

    `args` are the Lobster argument names, `param_names` all the C parameter names (out
    parameters show up as return values)."""
    lines = []
    if d.summary:
        lines.append(lobsterize(d.summary))
    arg_docs = [(a, d.params[a]) for a in args if a in d.params]
    for a, t in arg_docs:
        lines.append(f"{a}: {lobsterize(t)}")
    # Out parameters are return values here, ahead of the C return value.
    def out_doc(t):
        t = re.sub(r"^(a |an )?pointer (that will be |to be )?filled( in)? with (the |a )?", "", t,
                   flags=re.I)
        t = re.sub(r"^(a |an )?pointer to (the |a )?", "", t, flags=re.I)
        t = re.sub(r",? (and )?(it )?(may|can) be nil( if [^.]*)?\.?$", ".", t)
        t = lobsterize(t)
        t = re.sub(r",? or nil (to ignore|if you don't care)[^.;]*", "", t)
        t = re.sub(r"^(an? )?sdl\.\w+ (structure )?(to be |that will be )?filled (in )?with ",
                   "", t)
        return t.rstrip(". ") + "."
    outs = [p for p in param_names if p not in args and p in d.params]
    rets = [f"{p}: {out_doc(d.params[p])}" for p in outs]
    if d.returns:
        r = lobsterize(d.returns)
        rets.append(r if not outs else f"{'ok' if d.returns.startswith('true') else 'result'}: {r}")
    if len(rets) == 1:
        lines.append("Returns " + rets[0])
    elif rets:
        lines.append("Returns, in order:\n  " + "\n  ".join(rets))
    if d.threadsafety and "main thread" in d.threadsafety:
        lines.append("Main thread only.")
    lines.append(f"SDL docs: https://wiki.libsdl.org/SDL3/{fname}")
    return "\n".join(lines)


def c_escape(t):
    return t.replace("\\", "\\\\").replace('"', '\\"').replace("\n", "\\n")


class Gen:
    def __init__(self, m: Model):
        self.m = m
        self.handles = set(m.opaque) | {"SDL_Surface", "SDL_Palette", "SDL_Texture"}
        self.handles = {h for h in self.handles if h.startswith("SDL_")}
        self.handles -= {"SDL_DisplayModeData", "SDL_GLContextState", "SDL_iconv_data_t",
                         "SDL_SharedObject"}
        self.structs_used = set()
        self.skipped = {}
        self.out = []
        self.bound = []
        # Destroyers: SDL_Window -> (func, takes_owner_first, owner type)
        self.destroyers = {}
        for name, (ret, ps) in m.funcs.items():
            mm = re.match(r"SDL_(Destroy|Close|Release|Unload)(\w+)$", name)
            if not mm or not ps:
                continue
            t = m.resolve(ps[-1][1].q).replace("*", "").strip()
            if t == "SDL_" + mm.group(2) and t in self.handles:
                owner = None
                if len(ps) == 2:
                    owner = m.resolve(ps[0][1].q).replace("*", "").strip()
                elif len(ps) != 1:
                    continue
                self.destroyers[t] = (name, owner)
        self.resource_types = set()
        # Lobster wrappers for builtins that take or return SDL structs: the builtin is
        # sdl._name, untyped; the wrapper sdl.name gives it a typed signature.
        self.wrappers = []
        # sdl name -> (C signature, FuncDoc, help text), for the docs and wrappers.
        self.docs = {}

    # -- type classification --

    def scalar(self, t):
        r = self.m.resolve(t)
        r = r.replace("const ", "").strip()
        if r in INT_TYPES or r.startswith("enum ") or r in self.m.enums:
            return "int"
        if r in FLOAT_TYPES:
            return "float"
        return None

    def ptr_target(self, t):
        """'const SDL_FRect *' -> ('SDL_FRect', True); None if not a single pointer."""
        r = self.m.resolve(t)
        mm = re.fullmatch(r"(const )?([\w ]+?) ?\*( ?const)?", r)
        if not mm:
            return None
        return mm.group(2).strip(), bool(mm.group(1))

    def is_struct(self, name):
        return name in self.m.records and self.m.records[name][0] == "struct" and \
            name.startswith("SDL_") and name not in self.handles and self.struct_ok(name)

    def struct_ok(self, name, depth=0):
        """Whether every field of a struct is something we can marshal."""
        if depth > 6:
            return False
        if name in getattr(self, "_struct_ok", {}):
            return self._struct_ok[name]
        self.__dict__.setdefault("_struct_ok", {})[name] = True  # Break cycles optimistically.
        kind, fields = self.m.records[name]
        ok = kind == "struct"
        for fname, ft in fields:
            if not ok:
                break
            ok = self.field_conv(name, fname, ft, fields, depth) is not None
        self._struct_ok[name] = ok
        return ok

    def field_conv(self, sname, fname, ft, fields, depth=0):
        """How one struct field is represented, or None if it can't be."""
        q = ft.q
        r = self.m.resolve(q)
        if fname is None:
            return None
        if fname.startswith("padding") or fname.startswith("reserved") or fname == "internal":
            return ("pad", None)
        if (sname, fname) in BYTES_FIELDS:
            return ("bytes", BYTES_FIELDS[(sname, fname)])
        if self.scalar(q):
            return ("scalar", self.scalar(q))
        am = re.fullmatch(r"(\w[\w ]*?)\s*\[(\d+)\]", r)
        if am:
            el = am.group(1).strip()
            if self.scalar(el):
                return ("fixedarr", (self.scalar(el), int(am.group(2)), el))
            return None
        if r in ("const char *", "char *"):
            return ("cstring", None)
        hm = re.fullmatch(r"(?:const )?(\w+) \*const \*", r)
        if hm and hm.group(1) in self.handles:
            cnt = self.count_field(sname, fname, fields)
            return ("handlearr", (hm.group(1), cnt)) if cnt else None
        pt = self.ptr_target(q)
        if pt:
            tgt, _ = pt
            if tgt in self.handles:
                return ("handle", tgt)
            if tgt == "void":
                return None
            if tgt in self.m.records and self.m.records[tgt][0] == "struct" and \
                    tgt.startswith("SDL_") and self.struct_ok(tgt, depth + 1):
                cnt = self.count_field(sname, fname, fields)
                if cnt:
                    return ("structarr", (tgt, cnt))
                return ("structptr", tgt)
            if self.scalar(tgt):
                cnt = self.count_field(sname, fname, fields)
                if cnt:
                    return ("scalararr", (self.scalar(tgt), cnt, tgt))
            return None
        base = r.replace("const ", "").strip()
        if base in self.m.records and self.m.records[base][0] == "struct" and \
                base.startswith("SDL_") and base not in self.handles and \
                self.struct_ok(base, depth + 1):
            return ("struct", base)
        return None

    def count_field(self, sname, fname, fields):
        if (sname, fname) in ARRAY_FIELD_EXTRA:
            return ARRAY_FIELD_EXTRA[(sname, fname)]
        names = [f for f, _ in fields]
        singular = fname[:-1] if fname.endswith("s") else fname
        for cand in (f"num_{fname}", f"num{fname}", f"{singular}_count", f"num_{singular}s",
                     f"{fname}_count", f"num_{fname.replace('_descriptions', '')}s"):
            if cand in names:
                return cand
        if fname.endswith("_descriptions"):
            cand = "num_" + fname.replace("_descriptions", "s")
            if cand in names:
                return cand
        return None

    def lob_class(self, sname):
        return "sdl." + sname[4:]

    # -- functions --

    def classify_params(self, fname, ps):
        """Turns C params into Lobster args, out-returns and the C call expression.

        Returns (args, outs, pre, call_args, post) or raises Skip.
        args: [(name, tid, ctype_for_signature, lobster_doc_type)]
        """
        args, outs, pre, call, post = [], [], [], [], []
        i = 0
        n = len(ps)
        while i < n:
            pname, pt = ps[i]
            pname = re.sub(r"\W", "", pname) or f"a{i}"
            q = pt.q
            r = self.m.resolve(q)
            nxt = ps[i + 1] if i + 1 < n else None
            nxt_r = self.m.resolve(nxt[1].q) if nxt else ""
            nxt_is_count = nxt and self.scalar(nxt[1].q) == "int" and "*" not in nxt_r and \
                re.search(r"^(num|count|n|len|length|size|nmemb)$|^num_|_(count|len|length|size)$",
                          nxt[0] or "")
            pt_ = self.ptr_target(q)

            # Byte buffer in: const void *data, <int> len
            if pt_ and pt_[0] in ("void", "Uint8", "unsigned char") and pt_[1] and nxt_is_count:
                args.append((pname, "S", "LString *", "string"))
                call += [f"(const void *){pname}->data()", f"({nxt[1].q}){pname}->len"]
                i += 2
                continue
            # Array of structs / handles / scalars in: const T *xs, <int> count. Also a
            # non-const T * followed by a count, which SDL uses for input arrays too
            # (SDL_CreateAnimatedCursor).
            if pt_ and nxt_is_count and (pt_[1] or self.is_struct(pt_[0])):
                tgt = pt_[0]
                if self.is_struct(tgt):
                    self.structs_used.add(tgt)
                    args.append((pname, "A", "RefObj *", f"[{self.lob_class(tgt)}]"))
                    pre.append(f"auto {pname}_v = CheckVec(vm, {pname}, \"{pname}\");")
                    pre.append(f"auto {pname}_n = {pname}_v->len;")
                    pre.append(f"auto {pname}_c = arena.Alloc<{tgt}>((size_t){pname}_n);")
                    pre.append(f"for (iint i = 0; i < {pname}_n; i++) "
                               f"From_{tgt}(vm, arena, {pname}_v->AtS(i).refnil(), {pname}_c[i]);")
                    call += [f"{pname}_c", f"({nxt[1].q}){pname}_n"]
                    i += 2
                    continue
                if self.scalar(tgt):
                    sk = self.scalar(tgt)
                    args.append((pname, "I]" if sk == "int" else "F]", "LVector *",
                                 f"[{sk}]"))
                    pre.append(f"auto {pname}_n = {pname}->len;")
                    pre.append(f"auto {pname}_c = arena.Alloc<{self.m.resolve(tgt).replace('const ', '')}>((size_t){pname}_n);")
                    acc = "ival" if sk == "int" else "fval"
                    pre.append(f"for (iint i = 0; i < {pname}_n; i++) {pname}_c[i] = "
                               f"({self.m.resolve(tgt).replace('const ', '')}){pname}->AtS(i).{acc}();")
                    call += [f"{pname}_c", f"({nxt[1].q}){pname}_n"]
                    i += 2
                    continue
            # Array of handles in: T *const *xs, <int> count
            hm = re.fullmatch(r"(?:const )?(\w+) \*const \*", r)
            if hm and hm.group(1) in self.handles and nxt_is_count:
                tgt = hm.group(1)
                rt = handle_rt(tgt)
                self.resource_types.add(tgt)
                args.append((pname, f"R:{rt}]", "LVector *", f"[resource<{rt}>]"))
                pre.append(f"auto {pname}_n = {pname}->len;")
                pre.append(f"auto {pname}_c = arena.Alloc<{tgt} *>((size_t){pname}_n);")
                pre.append(f"for (iint i = 0; i < {pname}_n; i++) {pname}_c[i] = "
                           f"({tgt} *)HP({pname}->AtS(i).xval());")
                call += [f"{pname}_c", f"({nxt[1].q}){pname}_n"]
                i += 2
                continue
            # A struct by value.
            if self.is_struct(r.replace("const ", "").strip()):
                st = r.replace("const ", "").strip()
                self.structs_used.add(st)
                args.append((pname, "A", "RefObj *", self.lob_class(st)))
                pre.append(f"{st} {pname}_c;")
                pre.append(f"From_{st}(vm, arena, {pname}, {pname}_c);")
                call.append(f"{pname}_c")
                i += 1
                continue
            # An out handle: T **out.
            om = re.fullmatch(r"(\w+) \*\*", r)
            if om and om.group(1) in self.handles:
                h = om.group(1)
                rt = handle_rt(h)
                self.resource_types.add(h)
                pre.append(f"{h} *{pname}_o = nullptr;")
                outs.append((pname, f"R:{rt}?", "LResource *", f"@HANDLE:{h}:{pname}_o",
                             f"resource<{rt}>?"))
                call.append(f"&{pname}_o")
                i += 1
                continue
            # Plain scalars.
            sk = self.scalar(q)
            if sk:
                if r in ("bool", "_Bool"):
                    args.append((pname, "B", "iint", "bool"))
                elif sk == "int":
                    args.append((pname, "I", "iint", "int"))
                else:
                    args.append((pname, "F", "double", "float"))
                call.append(f"({q}){pname}")
                i += 1
                continue
            # Strings in.
            if r in ("const char *",):
                args.append((pname, "S?", "LString *", "string?"))
                call.append(f"({pname} ? {pname}->data() : nullptr)")
                i += 1
                continue
            if pt_:
                tgt, is_const = pt_
                # Handles.
                if tgt in self.handles:
                    rt = handle_rt(tgt)
                    self.resource_types.add(tgt)
                    args.append((pname, f"R:{rt}?", "LResource *", f"resource<{rt}>?"))
                    call.append(f"({tgt} *)HP({pname})")
                    i += 1
                    continue
                # One struct in (nil for NULL).
                if is_const and self.is_struct(tgt):
                    self.structs_used.add(tgt)
                    args.append((pname, "A", "RefObj *", f"{self.lob_class(tgt)}?"))
                    pre.append(f"{tgt} {pname}_c;")
                    pre.append(f"bool {pname}_set = {pname} != nullptr;")
                    pre.append(f"if ({pname}_set) From_{tgt}(vm, arena, {pname}, {pname}_c);")
                    call.append(f"({pname}_set ? &{pname}_c : nullptr)")
                    i += 1
                    continue
                # Out parameters: scalars, structs, handles.
                if not is_const:
                    osk = self.scalar(tgt)
                    if osk:
                        ct = self.m.resolve(tgt)
                        pre.append(f"{ct} {pname}_o = ({ct})0;")
                        is_bool = ct in ("bool", "_Bool")
                        outs.append((pname, "B" if is_bool else "I" if osk == "int" else "F",
                                     "iint" if osk == "int" else "double",
                                     f"({'iint' if osk == 'int' else 'double'}){pname}_o",
                                     osk))
                        call.append(f"&{pname}_o")
                        i += 1
                        continue
                    if self.is_struct(tgt):
                        self.structs_used.add(tgt)
                        pre.append(f"{tgt} {pname}_o; SDL_zero({pname}_o);")
                        outs.append((pname, "A", "RefObj *", f"To_{tgt}(vm, {pname}_o)",
                                     self.lob_class(tgt)))
                        call.append(f"&{pname}_o")
                        i += 1
                        continue
                    hm2 = re.fullmatch(r"(\w+) \*", tgt + " *") if tgt.endswith("*") else None
                    pp = re.fullmatch(r"(\w+) ?\*", tgt)
                    if pp and pp.group(1) in self.handles:
                        h = pp.group(1)
                        rt = handle_rt(h)
                        self.resource_types.add(h)
                        pre.append(f"{h} *{pname}_o = nullptr;")
                        outs.append((pname, f"R:{rt}?", "LResource *",
                                     f"@HANDLE:{h}:{pname}_o", f"resource<{rt}>?"))
                        call.append(f"&{pname}_o")
                        i += 1
                        continue
                raise Skip(f"parameter `{q} {pname}`")
            raise Skip(f"parameter `{q} {pname}`")
        return args, outs, pre, call, post

    def owned_return(self, fname, htype):
        if fname in BORROWED_RETURNS:
            return False
        if fname in OWNED_RETURNS:
            return True
        return bool(re.match(r"SDL_(Create|Open|Load|Acquire)", fname)) and \
            htype in self.destroyers and not fname.startswith("SDL_AcquireGPU")

    def handle_ctor(self, fname, htype, expr, handle_args, owned):
        rt = handle_rt(htype)
        self.resource_types.add(htype)
        d = self.destroyers.get(htype)
        destroy = f"Destroy_{htype}" if (d and owned) else "nullptr"
        owner = "nullptr"
        dies = "false"
        if d and d[1]:
            owner = f"&{handle_rt(d[1])}_type"
        for (a, b) in DIES_WITH_OWNER:
            if a == htype:
                owner = f"&{handle_rt(b)}_type"
                dies = "true"
        deps = ", ".join(handle_args)
        return (f"NewHandle(vm, &{rt}_type, (void *)({expr}), {str(owned).lower()}, {destroy}, "
                f"{owner}, {dies}, {{ {deps} }})")

    def gen_function(self, fname, ret, ps):
        rr = self.m.resolve(ret.q)
        args, outs, pre, call, post = self.classify_params(fname, ps)
        handle_args = [a[0] for a in args if a[1].startswith("R:") and "]" not in a[1]]
        callexpr = f"{fname}({', '.join(call)})"
        # Return value.
        rsk = self.scalar(ret.q)
        rets = []  # (tid, ctype, expr)
        body = []
        if rr == "void":
            body.append(f"{callexpr};")
        elif rsk:
            body.append(f"auto ret_ = {callexpr};")
            is_bool = rr in ("bool", "_Bool")
            rets.append(("B" if is_bool else "I" if rsk == "int" else "F",
                         "iint" if rsk == "int" else "double",
                         f"({'iint' if rsk == 'int' else 'double'})ret_",
                         "bool" if is_bool else rsk))
        elif rr in ("const char *", "char *"):
            body.append(f"auto ret_ = {callexpr};")
            if rr == "char *":
                body.append("auto rs = NewStr(vm, ret_); SDL_free(ret_);")
                rets.append(("S", "LString *", "rs", "string"))
            else:
                rets.append(("S", "LString *", "NewStr(vm, ret_)", "string"))
        else:
            pt = self.ptr_target(ret.q)
            if pt and pt[0] in self.handles:
                h = pt[0]
                owned = self.owned_return(fname, h)
                body.append(f"auto ret_ = {callexpr};")
                rt = handle_rt(h)
                rets.append((f"R:{rt}?", "LResource *",
                             self.handle_ctor(fname, h, "ret_", handle_args, owned),
                             f"resource<{rt}>?"))
            elif pt and pt[1] and self.is_struct(pt[0]):
                self.structs_used.add(pt[0])
                body.append(f"auto ret_ = {callexpr};")
                rets.append(("A?", "RefObj *", f"(ret_ ? To_{pt[0]}(vm, *ret_) : nullptr)",
                             f"{self.lob_class(pt[0])}?"))
            elif self.is_struct(rr):
                self.structs_used.add(rr)
                body.append(f"auto ret_ = {callexpr};")
                rets.append(("A", "RefObj *", f"To_{rr}(vm, ret_)", self.lob_class(rr)))
            else:
                raise Skip(f"return type `{ret.q}`")
        # Destroy functions leave the handle dead.
        if re.match(r"SDL_(Destroy|Close|Release|Unload)", fname):
            tgt = handle_args[-1] if handle_args else None
            if tgt and self.destroyers.get(
                    self.m.resolve(ps[-1][1].q).replace("*", "").strip(), (None,))[0] == fname:
                body.append(f"MarkDead({tgt});")
        all_rets = [(o[1], o[2], o[3], o[4]) for o in outs] + rets
        # Out handles need the handle args too.
        fixed = []
        for tid, ct, expr, doc in all_rets:
            if expr.startswith("@HANDLE:"):
                _, h, var = expr.split(":")
                owned = self.owned_return(fname, h) or fname == "SDL_CreateWindowAndRenderer"
                expr = self.handle_ctor(fname, h, var, handle_args, owned)
            fixed.append((tid, ct, expr, doc))
        all_rets = fixed
        if fname == "SDL_CreateWindowAndRenderer":
            # The renderer belongs to the window just created.
            all_rets[1] = (all_rets[1][0], all_rets[1][1],
                           all_rets[1][2].replace("{  }", "{ window_r }"), all_rets[1][3])
            all_rets[0] = (all_rets[0][0], all_rets[0][1], all_rets[0][2], all_rets[0][3])
        if len(all_rets) > 12:
            raise Skip("too many return values")
        lname = snake(fname)
        # Struct arguments/returns go thru a typed Lobster wrapper, see self.wrappers: the
        # builtin takes `typeof` each returned class as extra leading args, so it can
        # return them typed (A1 / A2 ...).
        has_structs = any(a[1].startswith("A") for a in args) or \
            any(r[0].startswith("A") for r in all_rets)
        typeid_args = []
        if has_structs:
            for k, r in enumerate(all_rets):
                if r[0].startswith("A"):
                    typeid_args.append((f"t{k}", r[3].rstrip("?")))
            # Return types refer to the typeid args, which come first.
            new_rets = []
            ti = 0
            for r in all_rets:
                if r[0].startswith("A"):
                    ti += 1
                    nil = r[0].endswith("?")
                    # The C++ type Lobster declares these as, see BuiltinRetKindOf: a nillable
                    # one is a RefObj *, a plain one a Value.
                    new_rets.append((f"A{ti}" + ("?" if nil else ""),
                                     "RefObj *" if nil else "Value",
                                     r[2] if nil else f"Value({r[2]})", r[3]))
                else:
                    new_rets.append(r)
            all_rets = new_rets
            if len(typeid_args) > 3:
                raise Skip("more than 3 struct return values")
            bname = "_" + lname
        else:
            bname = lname
        ids = ",".join([t[0] for t in typeid_args] + [lobster_ident(a[0]) for a in args])
        tids = "T" * len(typeid_args) + "".join(a[1] for a in args)
        rids = "".join(r[0] for r in all_rets)
        if has_structs:
            ps_l = []
            for a in args:
                if a[1] == "A":
                    ps_l.append(f"{lobster_ident(a[0])}:{a[3].replace('sdl.', '')}")
                else:
                    ps_l.append(lobster_ident(a[0]))
            call_l = [f"typeof {t[1][4:]}" for t in typeid_args] + \
                [lobster_ident(a[0]) for a in args]
            self.wrappers.append((lname, f"def {lname}({', '.join(ps_l)}): return _{lname}({', '.join(call_l)})"))
        sig_args = ["VM &vm"]
        n_outs = max(0, len(all_rets) - 1)
        for k in range(n_outs):
            sig_args.append(f"{all_rets[k][1]} *ret{k}")
        sig_args += [f"iint {t[0]}" for t in typeid_args]
        sig_args += [f"{a[2]} {a[0]}" for a in args]
        doc = f"{fname}({', '.join(a[3] + ' ' + a[0] for a in args)})"
        if all_rets:
            doc += " -> " + ", ".join(r[3] for r in all_rets)
        fdoc = parse_doc(self.m.comments.get(fname))
        help_text = doc_text(fname, fdoc, [a[0] for a in args], len(outs),
                             [re.sub(r"\W", "", p[0]) for p in ps])
        self.docs[lname] = (doc, fdoc, help_text)
        lines = [f'BUILTIN({bname}, "{ids}", "{tids}", "{rids}",',
                 f'    "{c_escape(help_text)}")',
                 f"({', '.join(sig_args)}) {{",
                 "    (void)vm;"] + [f"    (void){t[0]};" for t in typeid_args]
        if any("arena" in p for p in pre):
            lines.append("    Arena arena;")
        lines += ["    " + p for p in pre]
        if fname == "SDL_CreateWindowAndRenderer":
            body.append("auto window_r = " + all_rets[0][2] + ";")
            all_rets[0] = (all_rets[0][0], all_rets[0][1], "window_r", all_rets[0][3])
        lines += ["    " + b for b in body]
        for k in range(n_outs):
            lines.append(f"    *ret{k} = {all_rets[k][2]};")
        if all_rets:
            lines.append(f"    return {all_rets[-1][2]};")
        lines.append("}")
        self.bound.append((fname, f"sdl.{lname}", doc))
        return "\n".join(lines)

    # -- structs --

    def gen_struct(self, sname):
        kind, fields = self.m.records[sname]
        cls = self.lob_class(sname)
        sdoc = parse_doc(self.m.comments.get(sname))
        lob = []
        if sdoc.summary:
            lob += ["// " + lobsterize(sdoc.summary)]
        lob += [f"// SDL docs: https://wiki.libsdl.org/SDL3/{sname}", f"class {sname[4:]}:"]
        header_lines = len(lob)
        frm = [f"void From_{sname}(VM &vm, Arena &arena, RefObj *ref, {sname} &c) {{",
               f'    auto o = CheckObj(vm, ref, "{cls}");',
               "    (void)arena;",
               "    SDL_zero(c);"]
        to = [f"RefObj *To_{sname}(VM &vm, const {sname} &c) {{",
              f'    auto o = NewObj(vm, "{cls}");']
        slot = 0
        counts = set()
        for fname, ft in fields:
            conv = self.field_conv(sname, fname, ft, fields)
            if conv and conv[0] in ("structarr", "scalararr", "handlearr"):
                counts.add(conv[1][1])
            if conv and conv[0] == "bytes":
                counts.add(conv[1])
        for fname, ft in fields:
            conv = self.field_conv(sname, fname, ft, fields)
            kind_, info = conv
            lf = lobster_ident(fname)
            if kind_ == "pad" or fname in counts:
                continue
            if kind_ == "scalar":
                if self.m.resolve(ft.q) in ("bool", "_Bool"):
                    lob.append(f"    {lf}:bool = false")
                    frm.append(f"    c.{fname} = o->At({slot}).ival() != 0;")
                    to.append(f"    o->SetAt({slot}, Value((iint)c.{fname}));")
                elif info == "int":
                    lob.append(f"    {lf}:int = 0")
                    frm.append(f"    c.{fname} = ({ft.q})o->At({slot}).ival();")
                    to.append(f"    o->SetAt({slot}, Value((iint)c.{fname}));")
                else:
                    lob.append(f"    {lf}:float = 0.0")
                    frm.append(f"    c.{fname} = ({ft.q})o->At({slot}).fval();")
                    to.append(f"    o->SetAt({slot}, Value((double)c.{fname}));")
                slot += 1
            elif kind_ == "fixedarr":
                sk, cnt, el = info
                lob.append(f"    {lf}:[{sk}] = []")
                acc = "ival" if sk == "int" else "fval"
                frm.append(f"    if (auto v = o->At({slot}).vvalnil()) for (iint i = 0; "
                           f"i < std::min(v->len, (iint){cnt}); i++) c.{fname}[i] = ({el})v->AtS(i).{acc}();")
                mk = "NewIntVec" if sk == "int" else "NewFloatVec"
                to.append(f"    {{ auto v = {mk}(vm, {cnt}); for (int i = 0; i < {cnt}; i++) "
                          f"v->Push(vm, Value(({'iint' if sk == 'int' else 'double'})c.{fname}[i])); "
                          f"SetRefSlot(vm, o, {slot}, v); }}")
                slot += 1
            elif kind_ == "cstring":
                lob.append(f"    {lf}:string? = nil")
                frm.append(f"    if (auto s = o->At({slot}).svalnil()) c.{fname} = s->data();")
                to.append(f"    if (c.{fname}) SetRefSlot(vm, o, {slot}, NewStr(vm, c.{fname}));")
                slot += 1
            elif kind_ == "bytes":
                lob.append(f"    {lf}:string = \"\"")
                frm.append(f"    if (auto s = o->At({slot}).svalnil()) {{ c.{fname} = "
                           f"(decltype(c.{fname}))s->data(); c.{info} = (decltype(c.{info}))s->len; }}")
                to.append(f"    if (c.{fname}) SetRefSlot(vm, o, {slot}, vm.NewString("
                          f"string_view((const char *)c.{fname}, (size_t)c.{info})));")
                slot += 1
            elif kind_ == "handle":
                rt = handle_rt(info)
                self.resource_types.add(info)
                lob.append(f"    {lf}:resource<{rt}>? = nil")
                frm.append(f"    c.{fname} = ({info} *)HP(o->At({slot}).xvalnil());")
                to.append(f"    if (c.{fname}) SetRefSlot(vm, o, {slot}, "
                          f"NewHandle(vm, &{rt}_type, (void *)c.{fname}, false, nullptr, "
                          f"nullptr, false, {{}}));")
                slot += 1
            elif kind_ == "struct":
                self.structs_used.add(info)
                lob.append(f"    {lf}:{self.lob_class(info)} = {self.lob_class(info)} {{}}")
                frm.append(f"    if (auto s = o->At({slot}).refnil()) From_{info}(vm, arena, s, c.{fname});")
                to.append(f"    SetRefSlot(vm, o, {slot}, To_{info}(vm, c.{fname}));")
                slot += 1
            elif kind_ == "structptr":
                self.structs_used.add(info)
                lob.append(f"    {lf}:{self.lob_class(info)}? = nil")
                frm.append(f"    if (auto s = o->At({slot}).refnil()) {{ auto p = arena.Alloc<{info}>(1); "
                           f"From_{info}(vm, arena, s, *p); c.{fname} = p; }}")
                to.append(f"    if (c.{fname}) SetRefSlot(vm, o, {slot}, To_{info}(vm, *c.{fname}));")
                slot += 1
            elif kind_ == "structarr":
                tgt, cnt = info
                self.structs_used.add(tgt)
                lob.append(f"    {lf}:[{self.lob_class(tgt)}] = []")
                frm.append(f"    if (auto v = o->At({slot}).vvalnil()) {{ auto p = arena.Alloc<{tgt}>((size_t)v->len); "
                           f"for (iint i = 0; i < v->len; i++) From_{tgt}(vm, arena, v->AtS(i).refnil(), p[i]); "
                           f"c.{fname} = p; c.{cnt} = (decltype(c.{cnt}))v->len; }}")
                to.append(f"    {{ auto v = vm.NewVec(0, (iint)c.{cnt}, VecTypeOf(vm, \"{self.lob_class(tgt)}\")); "
                          f"for (iint i = 0; i < (iint)c.{cnt}; i++) v->Push(vm, Value(To_{tgt}(vm, c.{fname}[i]))); "
                          f"SetRefSlot(vm, o, {slot}, v); }}")
                slot += 1
            elif kind_ == "handlearr":
                h, cnt = info
                rt = handle_rt(h)
                self.resource_types.add(h)
                lob.append(f"    {lf}:[resource<{rt}>] = []")
                frm.append(f"    if (auto v = o->At({slot}).vvalnil()) {{ auto p = arena.Alloc<{h} *>((size_t)v->len); "
                           f"for (iint i = 0; i < v->len; i++) p[i] = ({h} *)HP(v->AtS(i).xval()); "
                           f"c.{fname} = p; c.{cnt} = (decltype(c.{cnt}))v->len; }}")
                to.append(f"    {{ auto v = NewResourceVec(vm, (iint)c.{cnt}); for (iint i = 0; i < (iint)c.{cnt}; i++) "
                          f"v->Push(vm, Value(NewHandle(vm, &{rt}_type, (void *)c.{fname}[i], false, nullptr, nullptr, false, {{}}))); "
                          f"SetRefSlot(vm, o, {slot}, v); }}")
                slot += 1
            elif kind_ == "scalararr":
                sk, cnt, el = info
                ct = self.m.resolve(el).replace("const ", "")
                lob.append(f"    {lf}:[{sk}] = []")
                acc = "ival" if sk == "int" else "fval"
                frm.append(f"    if (auto v = o->At({slot}).vvalnil()) {{ auto p = arena.Alloc<{ct}>((size_t)v->len); "
                           f"for (iint i = 0; i < v->len; i++) p[i] = ({ct})v->AtS(i).{acc}(); "
                           f"c.{fname} = p; c.{cnt} = (decltype(c.{cnt}))v->len; }}")
                mk = "NewIntVec" if sk == "int" else "NewFloatVec"
                to.append(f"    {{ auto v = {mk}(vm, (iint)c.{cnt}); for (iint i = 0; i < (iint)c.{cnt}; i++) "
                          f"v->Push(vm, Value(({'iint' if sk == 'int' else 'double'})c.{fname}[i])); "
                          f"SetRefSlot(vm, o, {slot}, v); }}")
                slot += 1
        if len(lob) == header_lines:
            lob.append("    _unused:int = 0")
        # Each field's own doc, as a comment after it.
        for i, l in enumerate(lob[header_lines:], header_lines):
            fm = re.match(r"    (\w+):", l)
            if not fm:
                continue
            fname_c = fm.group(1).rstrip("_")
            fd = parse_doc(self.m.comments.get(f"{sname}.{fname_c}"))
            if fd.summary:
                lob[i] = f"{l}  // {lobsterize(fd.summary)}"
        frm.append("}")
        to.append("    return o;")
        to.append("}")
        return "\n".join(lob), "\n".join(frm), "\n".join(to)

    def struct_closure(self):
        todo = list(self.structs_used)
        while todo:
            s = todo.pop()
            for fname, ft in self.m.records[s][1]:
                conv = self.field_conv(s, fname, ft, self.m.records[s][1])
                if conv and conv[0] in ("struct", "structptr"):
                    t = conv[1]
                elif conv and conv[0] == "structarr":
                    t = conv[1][0]
                else:
                    continue
                if t not in self.structs_used:
                    self.structs_used.add(t)
                    todo.append(t)

    def struct_order(self):
        """Structs ordered so a struct comes after the ones its fields use (Lobster needs that
        for default values)."""
        order, seen = [], set()

        def visit(s):
            if s in seen:
                return
            seen.add(s)
            for fname, ft in self.m.records[s][1]:
                conv = self.field_conv(s, fname, ft, self.m.records[s][1])
                if conv and conv[0] in ("struct", "structptr"):
                    visit(conv[1])
                elif conv and conv[0] == "structarr":
                    visit(conv[1][0])
            order.append(s)
        for s in sorted(self.structs_used):
            visit(s)
        return order


class Skip(Exception):
    pass


def gen_constants(m: Model, gen: Gen):
    """Enums from the AST, #defines from the headers."""
    lines = ["// Generated by scripts/gen_sdl_bindings.py from the SDL3 headers. Do not edit.",
             "", "namespace sdl", ""]
    seen = set()

    def add(name, value, comment=None):
        ln = name[4:] if name.startswith("SDL_") else ("K_" + name[5:] if name.startswith("SDLK_")
                                                        else name)
        if not re.fullmatch(r"[A-Za-z_]\w*", ln) or ln in seen:
            return
        seen.add(ln)
        lines.append(f"let {ln} = {value}")
    for ename, vals in m.enums.items():
        for n, v in vals:
            if n.startswith("SDL_") and "PADDING" not in n:
                add(n, v)
    # #define NAME <integer expression> in SDL headers.
    known = {n: v for vals in m.enums.values() for n, v in vals}
    for h in sorted((SDL_INC / "SDL3").glob("SDL_*.h")):
        if h.name in ("SDL_stdinc.h", "SDL_begin_code.h", "SDL_close_code.h", "SDL_platform_defines.h",
                      "SDL_oldnames.h", "SDL_test.h") or h.name.startswith("SDL_test") \
                or h.name.startswith("SDL_opengl") or h.name.startswith("SDL_egl"):
            continue
        text = h.read_text(errors="replace")
        for mm in re.finditer(r"^#define\s+(SDLK?_[A-Z0-9_]+)\s+(.+?)\s*(?:/\*.*)?$", text, re.M):
            name, expr = mm.group(1), mm.group(2).strip()
            if name.endswith("_H_") or "(" in name:
                continue
            try:
                v = eval_c(expr, known)
            except Exception:
                continue
            known[name] = v
            add(name, v)
    # String properties and hints are #define NAME "string".
    for h in sorted((SDL_INC / "SDL3").glob("SDL_*.h")):
        text = h.read_text(errors="replace")
        for mm in re.finditer(r'^#define\s+(SDL_(?:PROP|HINT)_\w+)\s+("[^"\\]*")\s*$', text, re.M):
            add(mm.group(1), mm.group(2))
    return "\n".join(lines) + "\n"


def eval_c(expr, known):
    expr = expr.strip()
    expr = re.sub(r"SDL_UINT64_C\(([^)]*)\)", r"\1", expr)
    expr = re.sub(r"\b(0x[0-9A-Fa-f]+|\d+)[uUlL]+\b", r"\1", expr)
    expr = re.sub(r"\(\s*(Uint\d+|Sint\d+|int|unsigned|SDL_\w+)\s*\)\s*(?=[\w(])", "", expr)
    expr = re.sub(r"'(\\?.)'", lambda mm: str(ord(mm.group(1)[-1])), expr)
    if re.search(r'"', expr):
        raise ValueError(expr)

    def sub(mm):
        n = mm.group(0)
        if n in known:
            return str(known[n])
        raise KeyError(n)
    expr = re.sub(r"\b[A-Za-z_]\w*\b", sub, expr)
    if not re.fullmatch(r"[\d\sxA-Fa-f|&<>()+\-*~]*", expr) or not expr.strip():
        raise ValueError(expr)
    v = int(eval(expr, {"__builtins__": {}}))
    return v


def manual_builtins():
    """The sdl.* names runtime/sdl_manual.cpp defines, which we must not generate too."""
    text = (ROOT / "runtime/sdl_manual.cpp").read_text()
    return set(re.findall(r"^BUILTIN\w*\((\w+),", text, re.M)) | \
        {"_event_" + n for n in re.findall(r"^EVENT_MEMBER\((\w+),", text, re.M)}


def enum_values(m):
    """The exact value of every enum constant, from a C program that prints them: the AST only
    has a value for the ones initialized with a literal."""
    names = [n for vals in m.enums.values() for n, _ in vals if n.startswith("SDL")]
    src = ["#include <SDL3/SDL.h>", "#include <stdio.h>", "int main(void) {"]
    src += [f'    printf("%s %lld\\n", "{n}", (long long){n});' for n in names]
    src += ["    return 0;", "}"]
    import tempfile
    with tempfile.TemporaryDirectory() as d:
        c, exe = Path(d) / "e.c", Path(d) / "e"
        c.write_text("\n".join(src))
        subprocess.run(["clang", "-w", f"-I{SDL_INC}", str(c), "-o", str(exe)], check=True)
        out = subprocess.run([str(exe)], capture_output=True, text=True, check=True).stdout
    vals = dict(line.split() for line in out.splitlines())
    for ename in m.enums:
        m.enums[ename] = [(n, int(vals[n]) if n in vals else v) for n, v in m.enums[ename]]


def main():
    global SDL_INC, DYNAPI
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--sdl-source", type=Path, default=DEFAULT_SDL,
                        help="SDL source directory (default: build/dev/_deps/sdl-src)")
    source = parser.parse_args().sdl_source.resolve()
    SDL_INC = source / "include"
    DYNAPI = source / "src/dynapi/SDL_dynapi_procs.h"
    if not DYNAPI.is_file():
        parser.error(f"SDL sources not found at {source}; configure the dev preset first or use --sdl-source")
    version_header = (SDL_INC / "SDL3/SDL_version.h").read_text()
    sdl_version = ".".join(re.search(rf"^#define SDL_{part}_VERSION\s+(\d+)",
                                    version_header, re.M)[1] for part in ("MAJOR", "MINOR", "MICRO"))

    manual = manual_builtins()
    ast = run_clang()
    exported = exported_functions()
    m = Model(ast, exported)
    KNOWN_FUNCS.update(exported)
    enum_values(m)
    g = Gen(m)
    funcs_cpp = []
    for fname in sorted(m.funcs):
        if fname in SKIP_EXACT or fname.startswith(SKIP_PREFIXES):
            g.skipped[fname] = "not useful from Lobster, or bound by hand"
            continue
        ret, ps = m.funcs[fname]
        if snake(fname) in manual:
            g.skipped[fname] = "written by hand in runtime/sdl_manual.cpp"
            continue
        if any(p[1].q == "va_list" for p in ps):
            g.skipped[fname] = "va_list"
            continue
        try:
            funcs_cpp.append(g.gen_function(fname, ret, ps))
        except Skip as e:
            g.skipped[fname] = str(e)
    for fname in sorted(exported - set(m.funcs)):
        if fname not in g.skipped:
            g.skipped[fname] = "variadic or not declared on this platform"
    # The event structs sdl_manual.cpp converts, and other structs useful on their own.
    for s in ("SDL_KeyboardEvent", "SDL_MouseMotionEvent", "SDL_MouseButtonEvent",
              "SDL_MouseWheelEvent", "SDL_WindowEvent", "SDL_JoyDeviceEvent", "SDL_JoyHatEvent",
              "SDL_JoyButtonEvent", "SDL_JoyAxisEvent", "SDL_GamepadDeviceEvent",
              "SDL_GamepadButtonEvent", "SDL_GamepadAxisEvent", "SDL_TouchFingerEvent",
              "SDL_DropEvent"):
        if not g.is_struct(s):
            sys.exit(f"can't marshal {s}, which sdl_manual.cpp needs")
        g.structs_used.add(s)
    g.struct_closure()
    order = g.struct_order()
    lob_classes, froms, tos = [], [], []
    for s in order:
        lc, fr, to = g.gen_struct(s)
        lob_classes.append(lc)
        froms.append(fr)
        tos.append(to)

    # Destroy helpers and resource types.
    res_lines = []
    for h in sorted(g.resource_types):
        res_lines.append(f'ResourceType {handle_rt(h)}_type = {{ "{handle_rt(h)}" }};')
    destroy_lines = []
    for h, (fn, owner) in sorted(g.destroyers.items()):
        if h not in g.resource_types:
            continue
        if owner:
            destroy_lines.append(
                f"static void Destroy_{h}(Handle &h) {{ if (h.OwnerPtr()) {fn}(({owner} *)h.OwnerPtr(), "
                f"({h} *)h.p); }}")
        else:
            destroy_lines.append(f"static void Destroy_{h}(Handle &h) {{ {fn}(({h} *)h.p); }}")

    cpp = [
        "// Generated by scripts/gen_sdl_bindings.py from the SDL3 headers. Do not edit.",
        "// See docs/sdl_bindings.md for the list of what is bound and what is not.",
        "",
        '#include "sdl_handles.h"',
        "",
        "using namespace lobster;",
        "",
        "namespace sdlrt {",
        "",
        "LObject *NewObj(VM &vm, const char *name);",
        "type_elem_t VecTypeOf(VM &vm, const char *name);",
        "",
        "\n".join(res_lines),
        "",
        "\n".join(destroy_lines),
        "",
        "\n".join(f"void From_{s}(VM &vm, Arena &arena, RefObj *ref, {s} &c);" for s in order),
        "\n".join(f"RefObj *To_{s}(VM &vm, const {s} &c);" for s in order),
        "",
        "\n\n".join(froms),
        "",
        "\n\n".join(tos),
        "",
        "}  // namespace sdlrt",
        "",
        "using namespace sdlrt;",
        "",
        "BuiltinGroup sdl_generated_builtins;",
        "#define BUILTIN_GROUP sdl_generated_builtins",
        "#define BUILTIN_SYM(name) builtin_sdl_##name",
        "",
        "\n\n".join(funcs_cpp),
        "",
    ]
    (ROOT / "runtime/sdl_generated.cpp").write_text("\n".join(cpp))

    types = ["// Generated by scripts/gen_sdl_bindings.py from the SDL3 headers. Do not edit.",
             "// One class per SDL struct the bindings use; fields default to 0 like SDL_zero().",
             "", "namespace sdl", ""]
    types += [c + "\n" for c in lob_classes]
    types += ["// Typed wrappers for the builtins that take or return the classes above.", ""]
    for lname, line in g.wrappers:
        # The `//` lines above a def are its docs for the language server, as for any function.
        types += ["// " + l for l in g.docs[lname][2].split("\n")]
        types += [line, ""]
    (ROOT / "lib/sdl3_types.lobster").write_text("\n".join(types))

    (ROOT / "lib/sdl3_constants.lobster").write_text(gen_constants(m, g))

    doc = ["# SDL3 bindings", "",
           f"Generated from SDL {sdl_version}"
           f" by `scripts/gen_sdl_bindings.py`. {len(g.bound)} functions bound,"
           f" {len(g.skipped)} skipped, {len(order)} structs, "
           f"{len(g.resource_types)} handle types.", "",
           "## Skipped", "", "| Function | Why |", "|---|---|"]
    doc += [f"| `{k}` | {v} |" for k, v in sorted(g.skipped.items())]
    doc += ["", "## Bound", ""]
    for f, lname, sig in g.bound:
        short = lname[4:]
        _, fd, _ = g.docs[short.lstrip("_")] if short.lstrip("_") in g.docs else (None, None, None)
        doc += [f"### `{lname.replace('sdl._', 'sdl.')}`", "", f"`{sig}`", ""]
        if fd and fd.summary:
            doc += [lobsterize(fd.summary), ""]
            doc += [lobsterize(p) for p in fd.details if not p.startswith("\\")]
            if fd.details:
                doc += [""]
        doc += [f"[{f} on the SDL wiki](https://wiki.libsdl.org/SDL3/{f})", ""]
    (ROOT / "docs").mkdir(exist_ok=True)
    (ROOT / "docs/sdl_bindings.md").write_text("\n".join(doc) + "\n")
    print(f"{len(g.bound)} functions bound, {len(g.skipped)} skipped, {len(order)} structs, "
          f"{len(g.resource_types)} handle types")


if __name__ == "__main__":
    main()
