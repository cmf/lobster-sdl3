#!/usr/bin/env python3
"""macOS debugger integration test; requires a desktop session and Xcode LLDB.

Run: python3 tests/debugger_gpu_smoke.py [--msaa] [--exe PATH] [--native]
Build with LOBSTER_IMGUI=ON and retain debug symbols (RelWithDebInfo).
The JIT run passes --runtime-debugger. The tooling-enabled native build
already enables the runtime debugger. Retain the LLDB-only symbols in AOT:
  -DCMAKE_EXE_LINKER_FLAGS='-Wl,-u,__ZN5ImGui8LogToTTYEi,-u,_SDL_GetWindows,-u,_SDL_PushEvent'
The test drives actual SDL key events. Do not interact with the windows.
"""

import argparse
import os
from pathlib import Path
import re
import shlex
import struct
import subprocess
import sys
from tempfile import TemporaryDirectory

ROOT = Path(__file__).resolve().parents[1]
JIT = ROOT / "build/dev/lobster-sdl3"
NATIVE = ROOT / "build/dev/gpu_cube"


def lldb_commands(mode, commands):
    if mode == "false":
        # An accidental stop must fail even if the debugger window cannot open.
        return ["breakpoint set -n sdlrt::RunDebugger", "run"]
    setup = [f"settings set target.input-path {shlex.quote(str(commands))}"] if mode in ("text", "globals") else []
    depth = 1 if mode == "globals" else 0
    log_start = f"expression -l c++ -- (void)ImGui::LogToTTY({depth})"
    log_end = "expression -l c++ -- (void)ImGui::LogFinish()"
    render = [
        "breakpoint set -n sdlrt::DrawDebuggerInspector", "run",
        # Turn on ImGui's text log in the debugger context, before it draws the live stack.
        log_start, "breakpoint set -n SDL_EndGPURenderPass", "continue",
        # This excludes the ImGui font upload copy pass and proves the window rendered.
        "bt -c 8", log_end, "breakpoint disable 2",
    ]
    if mode == "globals":
        return setup + render + [
            "continue", log_start, "breakpoint enable 2", "continue", log_end,
            "breakpoint disable 1 2", "continue",
        ]
    if mode == "text":
        return setup + render + ["breakpoint disable 1", "continue"]
    # SDL_scancode.h: Return = 40, F5 = 62. LLDB DWARF imports the types, not the names.
    resume_key = 62 if mode == "true" else 40
    return render + [
        "breakpoint set -n SDL_WaitEventTimeout", "continue",
        "expression -l c++ -- SDL_Window **$windows = SDL_GetWindows((int *)0)",
        "expression -l c++ -- unsigned $id = 0; "
        "for (auto **w = $windows; w && *w; ++w) "
        "if (!SDL_strcmp(SDL_GetWindowTitle(*w), \"Lobster Debugger\")) $id = SDL_GetWindowID(*w); "
        "SDL_free($windows)",
        # SDL_events.h: SDL_EVENT_KEY_DOWN = 0x300.
        "expression -l c++ -- SDL_Event $key = {}; $key.key.type = (SDL_EventType)0x300; "
        f"$key.key.scancode = (SDL_Scancode){resume_key}; $key.key.windowID = $id; "
        "$key.key.down = true; $id != 0 && SDL_PushEvent(&$key)",
        "breakpoint disable 3", "continue",
    ]


def run(exe, native, msaa, mode, shot):
    args = [str(exe)]
    commands = shot.with_suffix(".in")
    if mode == "text":
        commands.write_text(":bt\n:c\n")
        args.append("--hot-reload")
    if not native:
        args += ["--runtime-debugger", "gpu_cube.lobster", "--"]
    smoke = "explicit" if mode == "text" else mode
    args += ["--frames", "4", "--shot", str(shot), "--debug-smoke", smoke]
    if msaa:
        args.append("--msaa")
    if mode != "baseline":
        args = ["xcrun", "lldb", "--batch", "--no-lldbinit"] + [
            arg for command in lldb_commands(mode, commands) for arg in ("-o", command)
        ] + ["--"] + args
    try:
        result = subprocess.run(
            args, cwd=ROOT / "game", env={**os.environ, "SDL_GPU_DRIVER": "metal"},
            stdin=subprocess.DEVNULL, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
            text=True, timeout=45,
        )
    except subprocess.TimeoutExpired as exc:
        print((exc.stdout or b"").decode(errors="replace"))
        raise SystemExit(f"FAIL ({mode}): timed out after {exc.timeout} seconds") from None

    output = result.stdout

    def require(condition, message):
        if not condition:
            print(output)
            raise SystemExit(f"FAIL ({mode}): {message}")

    require("GPU driver: metal" in output, "needed the Metal GPU driver")
    require(f"sample count: {4 if msaa else 1}" in output, "wrong GPU sample count")
    if mode == "baseline":
        require(result.returncode == 0, "cube did not exit normally")
    else:
        expected_status = 1 if mode == "error" else 0
        require(f"exited with status = {expected_status}" in output,
                f"expected the cube to exit with status {expected_status}")
        if mode == "false":
            require("stop reason = breakpoint" not in output, "the false condition paused the VM")
        else:
            hits = re.findall(r"^Process \d+ stopped\s*$", output, re.MULTILINE)
            require(len(hits) == (2 if mode == "text" else 3), "unexpected LLDB stops")
            require("DebuggerWindow::Frame" in output, "the debugger did not render its own pass")
            if mode == "text":
                require(re.search(r"^#0 .*debug_smoke_stop .*cube_tools\.lobster:\d+$", output, re.MULTILINE)
                        and re.search(r"^\(debug\)\n\(debug\)$", output, re.MULTILINE),
                        "the debugger window did not process :bt and :c from stdin")
            else:
                require(re.search(r"^\(bool\) \$\d+ = true$", output, re.MULTILINE),
                        "the debugger window did not receive the synthetic SDL key")
            # Read rendered inspector text, not the fatal trace printed after dismissal.
            inspector = output.split("(lldb) bt -c 8", 1)[0]
            require(re.search(r"^Call stack$", inspector, re.MULTILINE) and
                    "gpu_cube.lobster:" in inspector,
                    "the debugger did not display the live cube call stack")
            expected = "debug_smoke_fault" if mode == "error" else "debug_smoke_stop"
            require(expected in inspector, f"the live stack did not show {expected}")
            if mode == "text":
                require("mode | <borrowed>" in inspector,
                        "the debugger window did not refuse a borrowed parameter")
            if mode == "error":
                require("smoke_local" in inspector and "gpu-smoke-error-731" in inspector,
                        "the debugger did not display the live fatal local")
    require(shot.is_file() == (mode != "error"), "unexpected frame readback result")
    return shot.read_bytes() if mode != "error" else None


def check_globals(exe, directory):
    script = directory / "global_states.lobster"
    script.write_text('''breakpoint()
import .global_states_part
var future = 807
let name = "ready"
def use():
    future++
    print "result: {future} {name} {global_states_part.imported}"
breakpoint()
use()
''')
    (directory / "global_states_part.lobster").write_text(
        "namespace global_states_part\nlet imported = string(613)\n")
    commands = script.with_suffix(".in")
    commands.write_text(":c\n:p future\n:p name\n:p global_states_part.imported\n:set future = 911\n:c\n")
    args = ["xcrun", "lldb", "--batch", "--no-lldbinit"] + [
        arg for command in lldb_commands("globals", commands) for arg in ("-o", command)
    ] + ["--", str(exe), "--hot-reload", "--runtime-debugger", script.name]
    result = subprocess.run(args, cwd=directory, env={**os.environ, "SDL_GPU_DRIVER": "metal"},
                            stdin=subprocess.DEVNULL, stdout=subprocess.PIPE,
                            stderr=subprocess.STDOUT, text=True, timeout=45)
    output = result.stdout
    sections = re.findall(r"^> Globals\n(.*?)^> Memory usage$", output, re.MULTILINE | re.DOTALL)

    def require(condition, message):
        if not condition:
            print(output)
            raise SystemExit(f"FAIL (globals): {message}")

    require(len(sections) == 2, "expected the global sections at both stops")
    before, after = sections
    rows = ("| future |", "| name |", "| global_states_part.imported |")
    require(not any(row in before for row in rows), "displayed an uninitialized global")
    require(all(row in after for row in ("| future | { 807 } |", "| name | ready |",
                                        "| global_states_part.imported | 613 |")),
            "initialized globals not displayed or mutable global not editable")
    require(result.returncode == 0 and "exited with status = 0" in output
            and "result: 912 ready 613" in output,
            "initialized global edit did not reach the program")
    print("PASS: window omitted uninitialized globals and displayed initialized globals")


def check_baseline(bitmap):
    # SDL saves this BGRA surface to a 32-bit BMP. Reject blank baseline images.
    if len(bitmap) < 30 or bitmap[:2] != b"BM":
        raise SystemExit("FAIL: expected an SDL bitmap")
    offset, = struct.unpack_from("<I", bitmap, 10)
    width, height = struct.unpack_from("<ii", bitmap, 18)
    bits, = struct.unpack_from("<H", bitmap, 28)
    if bits != 32 or width <= 0 or height <= 0:
        raise SystemExit("FAIL: expected a 32-bit SDL bitmap")
    if len(bitmap) < offset + width * height * 4:
        raise SystemExit("FAIL: bitmap does not contain the full frame")
    center = offset + (width * (height // 2) + width // 2) * 4
    if bitmap[center:center + 3] == bitmap[offset:offset + 3]:
        raise SystemExit("FAIL: baseline cube center matches the background")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--msaa", action="store_true", help="require 4x MSAA")
    parser.add_argument("--native", action="store_true", help="run an AOT cube instead of the JIT")
    parser.add_argument("--exe", type=Path, help="path to the JIT or AOT executable")
    args = parser.parse_args()
    if sys.platform != "darwin":
        parser.error("this test requires macOS and a logged-in desktop session")
    exe = (args.exe or (NATIVE if args.native else JIT)).resolve()
    if not exe.is_file():
        parser.error(f"executable not found: {exe}")

    with TemporaryDirectory() as directory:
        shots = Path(directory)
        baseline = run(exe, args.native, args.msaa, "baseline", shots / "baseline.bmp")
        check_baseline(baseline)
        modes = ("explicit", "true", "false")
        if not args.native:
            modes += ("text",)
        for mode in modes:
            actual = run(exe, args.native, args.msaa, mode, shots / f"{mode}.bmp")
            if actual != baseline:
                raise SystemExit(f"FAIL ({mode}): captured GPU frame differs from baseline")
        run(exe, args.native, args.msaa, "error", shots / "error.bmp")
        if not args.native:
            check_globals(exe, shots)
    print("PASS: Enter and F5 resumed; false did not stop; all GPU frames match baseline")
    if not args.native:
        print("PASS: :bt and :c worked on stdin with the debugger window open")
    print("PASS: fatal debugger displayed the live stack and local, then exited on Enter")


if __name__ == "__main__":
    main()
