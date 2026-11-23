# lobster-sdl3

The [Lobster](https://github.com/aardappel/lobster) language with its own runtime: SDL3,
exposed close to the C API, instead of Lobster's built-in OpenGL engine. The bindings are
generated from SDL's headers, with hand-written bindings for events and resource lifetimes.

Samples:

- `game/snake.lobster`: `examples/demo/01-snake`, with the 2D renderer.
- `game/gpu_cube.lobster`: `test/testgpu_spinning_cube.c`, with the GPU API (Metal on macOS).
- `game/media.lobster`: display an image and a UTF-8 label; click or press Space to play a sound.

## Build and run

Needs CMake 3.24+, Ninja (`brew install ninja`) and a C++20 compiler.

```fish
# Dev: a Lobster compiler/JIT with the sdl.* builtins. Runs .lobster files directly.
cmake --preset dev; and cmake --build --preset dev
./build/dev/lobster-sdl3 game/snake.lobster
cd game; ../build/dev/lobster-sdl3 gpu_cube.lobster -- --msaa; cd ..

# Release: each game translated to C++ and compiled into one native binary.
cmake --preset release; and cmake --build --preset release
./build/release/snake
./build/release/gpu_cube --msaa

# Tests: the bindings, without a window.
./build/dev/lobster-sdl3 tests/bindings_test.lobster
```

Automated runs: `--frames N` quits after N frames, `--shot file.bmp` saves the last one. For the
JIT, put them after `--`.

## SDL add-on libraries

The JIT runner and native games both expose these [SDL3 companion libraries](https://wiki.libsdl.org/SDL3/FrontPage):

| Lobster namespace | Use it for | CMake switch |
|---|---|---|
| [`image.*`](docs/sdl_image.md) | Load images into ordinary SDL surfaces or renderer textures; save images | `LOBSTER_SDL_IMAGE` |
| [`ttf.*`](docs/sdl_ttf.md) | Open a font, measure UTF-8 text, render it to an SDL surface | `LOBSTER_SDL_TTF` |
| [`mixer.*`](docs/sdl_mixer.md) | Load audio and play or mix tracks | `LOBSTER_SDL_MIXER` |

All three are on by default, independent of ImGui. CMake downloads hash-pinned source archives
on first configure and builds static libraries against the project's SDL. No separate SDL
installation is required. The linked guides list the supported operations and codecs; these
are workflow bindings, not one wrapper per upstream function. When distributing a game,
include the license notices for the enabled libraries, codecs and any assets you ship.

Try all three together from the project root with assets already downloaded by the dev build:

```fish
./build/dev/lobster-sdl3 game/media.lobster -- \
    build/dev/_deps/sdl3_image-src/test/sample.png \
    build/dev/ttf-test-assets/Amiri-Regular.ttf \
    build/dev/_deps/sdl3_mixer-src/examples/spring.wav
```

Or pass your own image, font and sound filenames in that order. The native `build/release/media`
accepts the same arguments without the `--` separator.

To skip a library and its downloads, pass e.g. `-DLOBSTER_SDL_TTF=OFF` when configuring.
Re-enable it with `-DLOBSTER_SDL_TTF=ON`. Run the enabled add-on tests with
`ctest --test-dir build/dev -R '^sdl_(image|ttf|mixer)$' --output-on-failure`.

## Live inspector (GPU cube)

Run the cube from `game/` with the `dev` preset to inspect and edit its live state. The
inspector uses Dear ImGui with `imgui_impl_sdl3` for input and `imgui_impl_sdlgpu3` for
drawing. It uses the game's SDL window, GPU device and command buffer; there is no OpenGL
context or second event loop. Snake uses SDL's 2D renderer and does not draw this overlay.

`LOBSTER_IMGUI` is a CMake option: **on in `dev`, off in `release`**. To keep the inspector
in a native build, configure with `cmake --preset release -DLOBSTER_IMGUI=ON`, then
`cmake --build --preset release`. Reconfigure with the plain release preset to remove it.
When off, CMake does not compile or link ImGui or register the `im.*` builtins. The cube
imports a no-op `cube_tools` module instead. Use the same module-boundary pattern for tools
in your own games: an unexecuted branch still has to type-check.

For a complete frame, see [`tooling/on/cube_tools.lobster`](tooling/on/cube_tools.lobster)
and [`game/gpu_cube.lobster`](game/gpu_cube.lobster). Forward input by polling through
`sdl.poll_event()` as usual. Prepare the UI draw data **outside** a render pass; draw it
in a single-sample color pass with `GPU_LOADOP_LOAD` after the scene (and any MSAA resolve).
Shut the inspector down before releasing its SDL window or GPU device.

Inside an ImGui window:

- `im.edit_anything(object, "Settings")` discovers fields from the live object's type.
  Numbers, booleans and enums can be edited in place, including inside nested objects,
  structs and vectors. It does not resize vectors or replace references in fields: the
  running game can still be using them. To edit a string, assign the returned value.
- `im.show_vars()` inspects globals stored in the VM. Compiler-eliminated variables and
  locals are not available here. Constants are read-only.
- `im.text(message)` and `im.button(label)` let you add custom controls alongside fields.
- For an editor palette, `im.type_subclasses(typeof Actor)` returns descendant names from
  program metadata, not live instances or factories. It does not need an open window.

Always end a window, even if `im.window_begin(title)` returns false. SDL events still go to
both ImGui and the game; use `im.wants_keyboard()` and `im.wants_mouse()` to suppress game
shortcuts and clicks while the UI has focus.

Tooling checks:

```fish
./build/dev/lobster-sdl3 tests/imgui_type_subclasses_test.lobster
python3 tests/imgui_gpu_smoke.py --msaa     # macOS desktop + LLDB; edits a field via SDL input
```

## Mac runtime debugger

The `dev` preset includes a separate **Lobster Debugger** window. Run with the runtime flag
**before** the script name. For example, stop inside the cube's GPU render pass:

```fish
cd game
../build/dev/lobster-sdl3 --runtime-debugger gpu_cube.lobster -- --frames 4 --debug-smoke explicit
```

In your own tooling code, use `breakpoint()` or `breakpoint(condition)`; a false condition
returns immediately. You do not need to call `im.init` or have an SDL GPU game window.
The paused VM stays on its current call stack. The debugger pumps its own window, using a
separate GPU device and ImGui context. It does not finish or submit the game's render pass.

- **Inspect:** expand a frame to see its file, line, arguments and available locals. Globals,
  constants and heap usage have separate sections. At an explicit stop you can edit numeric
  fields on live objects, vector elements, and VM-backed mutable globals. Scalar locals are
  read-only because their displayed slots can be debug copies. Fatal stops are read-only.
- **Continue:** press **F5** or **Enter** at an explicit breakpoint. **Esc**, Quit, or closing
  the debugger ends the program. At a runtime error, **Enter** acknowledges the error;
  the VM still reports the failure and unwinds. It does not continue past the fault.
- **Instrumentation:** `--runtime-debugger` records frames and stops on VM errors.
  `--runtime-debugger-dump` also requests a `.flex` memory dump. For explicit breakpoints
  without a window on errors, use `--runtime-stack-traces` (or `--runtime-debug` for less
  inlining). Without stack instrumentation you can stop but may see no frames or locals.
- **Scope:** this pauses the calling **main-thread VM**, not worker threads or the whole
  process. Without an available display/GPU, explicit stops are skipped; VM errors still
  report normally. There is no line stepping, editor breakpoint protocol or native-crash trap.
- **Native builds:** CMake translates tooling-enabled AOT games with `--runtime-debugger`.
  Normal `release` builds omit the debugger, its builtins and this instrumentation. Keep
  explicit breakpoint calls in a tooling-only module, like `tooling/on/cube_tools.lobster`.

On a logged-in Mac with Xcode LLDB, run `python3 tests/debugger_gpu_smoke.py --msaa`
for the active-render-pass test.

## Layout

| Path | What |
|---|---|
| `runtime/sdl_generated.cpp` | Generated: one `BUILTIN` per SDL function, and struct conversion |
| `runtime/sdl_manual.cpp` | The builtins written by hand: events, mapped GPU memory, files |
| `runtime/sdl_handles.h/.cpp` | SDL objects as reference counted Lobster resources |
| `runtime/engine.cpp` | `EnginePreInit`: registers our builtins in place of Lobster's engine |
| `lib/sdl3.lobster` | The `sdl` module games import |
| `lib/sdl3_types.lobster` | Generated: a class per SDL struct, typed wrappers |
| `lib/sdl3_constants.lobster` | Generated: enums, `#define`s, property and hint names |
| `docs/sdl_bindings.md` | Generated: every function, how it maps, and what was skipped and why |
| `docs/lobster_language.md` | The Lobster language in brief, for writing game code |
| `docs/lobster_serialization.md` | Saving and loading data: text, JSON, binary, byte buffers |
| `docs/lobster_threads.md` | Worker threads |
| `game/` | Lobster code, and `shaders/` for the cube |
| `tests/` | `bindings_test.lobster` |
| `third_party/lobster` | Vendored Lobster: language core and `modules/` only, patched |
| `third_party/SDL` | Vendored SDL3 release |
| `patches/lobster` | Our changes to Lobster, reapplied on every update |
| `scripts/` | Vendoring and code generation |

## Mapping SDL to Lobster

- `SDL_FooBar(...)` is `sdl.foo_bar(...)`, same arguments, same order.
- `SDL_FOO_BAR` constants are `sdl.FOO_BAR`; `SDLK_x` is `sdl.K_x`.
- `SDL_Window *` etc. are `resource<window>` etc. One SDL created for you (`SDL_Create*`,
  `SDL_Open*`, `SDL_Load*`) is destroyed when the last reference goes, or when you call its
  destroy function (`sdl.destroy_window`), after which `sdl.is_alive(h)` is false. A handle keeps
  what it was made from alive: a texture its renderer, a GPU buffer its device.
- Structs are classes with every field defaulting to 0, like `SDL_zero`:
  `sdl.FRect { x: 1.0, w: 10.0 }`. Pointer + count fields are vectors
  (`target_info.color_target_descriptions: [ ... ]`), `const char *` is `string?`, bytes
  (`code` + `code_size`) are a `string`.
- `const T *` arguments take a `T?` (nil for NULL); `const T *xs, int n` take a `[T]`;
  `const void *data, size_t len` take a `string` of bytes, e.g. from `vector_to_buffer`.
- Out parameters are extra return values, after the C return value:
  `let rect, ok = sdl.get_render_viewport(renderer)`.
- `sdl.poll_event()` returns the event type (0 for none); `sdl.event_key()`,
  `sdl.event_button()` etc. return that event's struct.
- GPU transfer buffers: `sdl.upload_to_gpu_transfer_buffer(device, tb, offset, bytes, cycle)`
  and `sdl.download_from_gpu_transfer_buffer(device, tb, offset, len)` do map, copy, unmap.
- No `sdl.quit()`: `SDL_Quit` runs at exit, after Lobster has freed all resources.
- Lobster's `sin`/`cos`/`tan` take degrees.

What isn't bound (callbacks, `void *` user data, the C library functions, threads, ...) is
listed in `docs/sdl_bindings.md`, with the reason.

## Docs

SDL's own doc comments come along with the bindings, with C names turned into the Lobster ones
(`SDL_GetError()` becomes `sdl.get_error()`, `NULL` becomes `nil`):

- Every builtin's help text, which is what `--gen-builtins-html`/`--gen-builtins-json` print and
  what the VS Code extension shows on hover: the summary, each argument, the return values in
  order (out parameters first), main-thread-only, and a link to the SDL wiki page.
- `//` comments above each typed wrapper and on each class and field in `lib/sdl3_types.lobster`.
- `docs/sdl_bindings.md`: every function with its signature and SDL's full description.

## Changing the bindings

```fish
python3 -I scripts/gen_sdl_bindings.py    # regenerates runtime/sdl_generated.cpp, lib/, docs/
```

The generator reads SDL's headers thru `clang -ast-dump=json`, so types, struct layouts and
enum values come from the compiler, not from parsing. Special cases (ownership, byte fields,
skipped functions) are tables at the top of `scripts/gen_sdl_bindings.py`. A function written by
hand in `runtime/sdl_manual.cpp` is skipped by the generator automatically.

The JIT and the release build always see the same builtins, since both get them from
`EnginePreInit`.

## Updating dependencies

```fish
scripts/vendor-lobster.sh ~/dev/lobster          # copies the core, reapplies patches/
scripts/vendor-sdl.sh 3.4.20 <sha256>             # from the SDL release page
scripts/vendor-imgui.sh                          # pinned Dear ImGui core + SDL3 GPU backends
python3 -I scripts/gen_sdl_bindings.py
```

The Lobster patch (`patches/lobster/0001-host-engine-and-cpp-out.patch`):

- `LOBSTER_HOST_ENGINE` lets the host define `EnginePreInit` with the engine off.
- `--cpp-out FILE` writes `--cpp` output to a path you choose, not inside the Lobster tree.

`patches/lobster/0002-host-debugger.patch` adds the optional pre-unwind VM error hook
and selects the debugger runtime mode for tooling-enabled native games.
