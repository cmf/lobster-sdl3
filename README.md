# lobster-sdl3

The [Lobster](https://github.com/aardappel/lobster) language with its own runtime: SDL3,
exposed close to the C API, instead of Lobster's built-in OpenGL engine. The bindings are
generated from SDL's headers, with hand-written bindings for events and resource lifetimes.

Samples:

- `game/snake.lobster`: `examples/demo/01-snake`, with the 2D renderer.
- `game/gpu_cube.lobster`: `test/testgpu_spinning_cube.c`, with the GPU API (Metal on macOS).
- `game/media.lobster`: display an image and a UTF-8 label; click or press Space to play a sound.

## Build and run

Needs CMake 3.25+, Ninja (`brew install ninja`) and a C++20 compiler. On Windows, use
Visual Studio's x64 clang-cl (the **C++ Clang Compiler for Windows** component) from a
Developer PowerShell, with its `lld-link` and `llvm-lib`:

```powershell
$llvm = "$env:VCINSTALLDIR\Tools\Llvm\x64\bin"
cmake --preset release -DCMAKE_C_COMPILER="$llvm\clang-cl.exe" -DCMAKE_CXX_COMPILER="$llvm\clang-cl.exe" `
    -DCMAKE_LINKER="$llvm\lld-link.exe" -DCMAKE_AR="$llvm\llvm-lib.exe"
```

Windows builds link the C runtime statically, so games need no Visual C++ redistributable.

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

For automated runs, `snake`, `gpu_cube`, `media`, and the [new-game template](#starting-a-new-game)
accept `--frames N` to quit after N frames. In `snake`, `gpu_cube`, and the template, add
`--shot file.bmp` to save the last frame. For the JIT, put these flags after `--`. The samples
and template read `command_line_arguments()` and handle their flags explicitly.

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

## Runtime debugger

On macOS and Linux, run the JIT with both flags **before** the script name:

```fish
cd game
../build/dev/lobster-sdl3 --hot-reload --runtime-debugger gpu_cube.lobster -- --frames 4 --debug-smoke explicit
```

The `dev` preset opens a separate **Lobster Debugger** window and accepts commands on
stdin at the same stop. Without ImGui or an available window, the core uses stdin alone.
For headless runs, set `SDL_VIDEODRIVER=dummy` and use a game that can run with that driver,
such as the new-game template. The GPU cube needs a GPU-capable video driver.
Debugger replies go to stderr and end with `(debug)`. At a stop, wait for it before
sending the next command. Keep stdin open while stopped; a closed pipe continues the
program. Terminal input works when the program is in the foreground. Use `breakpoint()`
or `breakpoint(condition)` in code to stop even before `hot_reload()` first runs.
A false condition does not stop.

| Command | When | Action |
|---|---|---|
| `:break FILE:LINE` or `:break FILE:LINE if PATH` | Running or stopped | Set a line breakpoint, optionally conditional. Use a path suffix if the filename is ambiguous. |
| `:breaks`, `:clear N`, `:clear all` | Running or stopped | List or remove breakpoints. |
| `:pause` | Running | Stop at the next statement after the session reads the command. |
| `:bt`, `:frame N`, `:locals` | Stopped | Show the stack, select a frame (default `0`), or show its locals. |
| `:p PATH`, `:set PATH = VALUE` | Stopped | Read a value or change a scalar int, float, or enum (including bool). Paths can include fields and indices, such as `app.p.x` or `items[0]`. |
| `:step`, `:next`, `:finish` | Stopped | Run to the next statement, step over a call, or run to a caller. |
| `:c`, `:quit` | Stopped | Continue or quit. On an error, `:c` acknowledges it instead of continuing past the fault. |
| `:reload`, `:restart` | Running or stopped | Queue a reload or restart immediately. The core only applies a reload after the old frames unwind. |

A function frame sees globals declared before the function in the source, as the code does.
A condition runs in the frame that hits the breakpoint. `:frame N` does not apply to conditions.
Conditions in `:break` take paths only, not expressions. For a comparison, put
`breakpoint(app.frame == 5)` in the code.

In the [new-game template](#starting-a-new-game), `app` is declared before `run`, so a
breakpoint in `run` can use `if app.frame`. The parameter `a` shows as `<borrowed>` in
`:locals`. Use `:p app.x` directly in `run` to read through the global owner.

At a stop, `:reload` replies `debug: reload requested`. Resume so the game can apply it.
On success, the session prints `hot reload: reloaded`. If an edit fails to compile while
reloading a running game, it prints `hot reload compile error:` and the diagnostic.
The old code keeps running.

The window uses a separate GPU device and ImGui context. It does not submit the game's
render pass. Expand frames to see their locations and available locals. At an explicit
stop you can edit numeric fields on live objects, vector elements, and VM-backed mutable
globals. Scalar locals are read-only in the window. Fatal stops are read-only in the window.

Press **F5** or **Enter** to continue a non-error stop. **Esc**, Quit, or closing the window
ends the program. On an error, **Enter** acknowledges it. The VM unwinds and reports the
failure; with hot reload, it restarts or waits for a fix. Only the calling main-thread VM
stops, not worker threads or the whole process.

Without hot reload, the window still works for explicit stops and for errors with
`--runtime-debugger`; stdin commands are not active. If you only need frames for explicit
stops, use `--runtime-stack-traces` (or `--runtime-debug` for less inlining). AOT games do not
have a text-debug session. The normal `release` preset omits the window and debug
instrumentation, but its JIT runner still supports text debugging with both flags.

**Tester builds:** configure a separate native build that writes a `.flex` memory dump on a
Lobster error, without an interactive stop:

```sh
cmake --preset release -B build/tester -DLOBSTER_SDL3_RUNTIME_CHECKS=debug-dump
cmake --build build/tester
```

`LOBSTER_SDL3_RUNTIME_CHECKS` sets the translation level for every native game. The values
are `asserts`, `stack-traces`, `debug`, `debug-dump`, `debugger`, and `debugger-dump`. Leave it
empty (the default) to use `--runtime-debugger` with ImGui and no extra flag without ImGui.
For JIT runs, pass `--runtime-debug-dump` before the script instead. The dump works without
ImGui. `debugger-dump` (`--runtime-debugger-dump` in the JIT) also stops if a debugger is
available, after it writes the dump.

Look for `crash_stack_trace_memory_dump_*.flex` next to the source (JIT) or executable (native).
If that directory is not writable, the runtime tries the working directory, then the system
temp directory. It prints the full path of the file it writes. These are VM error dumps,
not native crash traps.

To print the dump as JSON, save this as `read_dump.lobster` and run
`lobster-sdl3 read_dump.lobster -- /full/path/to/dump.flex` with your JIT runner:

```lobster
let data = read_file(command_line_arguments()[0], true)
assert data
let json, err = flexbuffers_binary_to_json(data, true, "  ")
assert not err
print json
```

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
| `tests/` | Host tests: bindings, add-ons, and tooling |
| `cmake/pins.cmake` | Hash-pinned dependency archives, including the Lobster fork and SDL3 |
| `cmake/add_game.cmake` | Shared game targets, file staging, and install rules |
| `scripts/` | Updating pins and generating bindings |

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
cmake --preset dev                       # fetches the pinned SDL source
python3 -I scripts/gen_sdl_bindings.py    # regenerates runtime/sdl_generated.cpp, lib/, docs/
```

The generator reads SDL's headers thru `clang -ast-dump=json`, so types, struct layouts and
enum values come from the compiler, not from parsing. Special cases (ownership, byte fields,
skipped functions) are tables at the top of `scripts/gen_sdl_bindings.py`. A function written by
hand in `runtime/sdl_manual.cpp` is skipped by the generator automatically.

The JIT and the release build always see the same builtins, since both get them from
`EnginePreInit`.

## How pinning works

1. The [Lobster fork](https://github.com/cmf/lobster) mirrors upstream on `master`.
   `hot-reload` adds hot reload, and `host` adds `LOBSTER_HOST_ENGINE`, `--cpp-out FILE`,
   and `LOBSTER_HOST_DEBUGGER`. Fork release tags point to `host`.
2. `lobster-sdl3` provides the SDL runtime, add-ons, tooling, and CMake game targets.
   [`cmake/pins.cmake`](cmake/pins.cmake) gives CMake `FetchContent` an archive URL and SHA256
   for each dependency, including the fork. `scripts/pin.sh NAME VERSION` downloads the
   archive, computes its SHA256, and updates that pin.
3. Each game owns its code, assets, and tests. Its `FetchContent_Declare(lobster_sdl3 ...)`
   pins a `lobster-sdl3` tag archive with `URL_HASH SHA256=...`. It does not copy host sources.

To work across layers without publishing, use the `CMakeUserPresets.json.example` below.
`FETCHCONTENT_SOURCE_DIR_LOBSTER_SDL3` and `FETCHCONTENT_SOURCE_DIR_LOBSTER` replace the
corresponding downloads with local source directories. Set either or both. CI and release
checks should use the pins. The local and pinned presets share build directories, so use
`cmake --fresh --preset dev` or `cmake --fresh --preset release` to clear cached overrides
when switching back.

## Updating dependencies

### Upstream Lobster → fork

Use jj 0.45 or newer and a clean checkout of `cmf/lobster`. `origin` must point to that
fork. If `upstream` is missing, run `jj git remote add upstream https://github.com/aardappel/lobster`.
Check the remote URLs before you push. Never push to `upstream`.

```sh
jj git remote list
jj git fetch --remote origin -b 'master | hot-reload | host'
jj bookmark track master@origin hot-reload@origin host@origin
jj git fetch --remote upstream -b master
jj bookmark move master --to master@upstream
jj --ignore-immutable rebase -b host -o master --skip-emptied
jj log -r 'master::host'
```

The rebase moves both stack bookmarks. Check that `master` matches `master@upstream`,
`hot-reload` is on `master`, and `host` is on `hot-reload`. If upstream has integrated hot
reload and those commits become empty, `host` is directly on `master`. `--ignore-immutable`
allows the rewrite of published branch commits. Fix any conflicts before you build.
If nothing changed, you do not need a new tag.

Build the engine-off runner. On Linux, omit the `CMAKE_EXE_LINKER_FLAGS` argument;
macOS needs it to link CoreFoundation without the engine.

```sh
jj new host -m "Test fork update"
cmake -S dev -B build -G Ninja -DCMAKE_BUILD_TYPE=Release -DLOBSTER_ENGINE=OFF \
    -DCMAKE_EXE_LINKER_FLAGS='-framework CoreFoundation'
cmake --build build
sh tests/hotreload/run.sh bin/lobster
bin/lobster tests/unittest.lobster
```

After both gates pass, push to the fork. `jj git push` uses a lease for the non-fast-forward
updates of rebased branches: it refuses if `origin` has moved since the fetch. Replace
`cmf-YYYY.MM.DD` with the new date tag (add `.N` for another release on the same day).
Published tags keep old pins working after a rebase. Never move or delete one.

```sh
jj git push --remote origin -b master -b hot-reload -b host
jj tag set -r host cmf-YYYY.MM.DD
jj git push --remote origin -t cmf-YYYY.MM.DD
```

### Fork → lobster-sdl3

In a clean change on `main`, pin the new fork tag. For SDL, ImGui, or an add-on, use the
same script with the name from `cmake/pins.cmake`, for example `scripts/pin.sh sdl 3.4.20`
or `scripts/pin.sh imgui 1.92.5`. If SDL changes, [regenerate the bindings](#changing-the-bindings).

```sh
scripts/pin.sh lobster cmf-YYYY.MM.DD
cmake --preset dev && cmake --build --preset dev
ctest --test-dir build/dev --output-on-failure
cmake --preset release && cmake --build --preset release
ctest --test-dir build/release --output-on-failure
```

Use `--fresh` at configure time if a build directory has a cached local override.
Review the change, then commit and publish it under an unused `vX.Y.Z` tag.
`origin` must point to `cmf/lobster-sdl3`.

```sh
jj commit -m "Update dependency pins"
jj bookmark move main --to @-
jj tag set -r main vX.Y.Z
jj git push --remote origin -b main -t vX.Y.Z
```

### lobster-sdl3 → game

Replace `vX.Y.Z` with the new host tag. Use the archive URL and the first field printed by
`shasum` to update the game's `URL` and `URL_HASH` together.

```sh
mkdir -p build
curl -fL -o build/lobster-sdl3.tar.gz https://github.com/cmf/lobster-sdl3/archive/refs/tags/vX.Y.Z.tar.gz &&
    shasum -a 256 build/lobster-sdl3.tar.gz
```

Build both presets and run the game's tests with no local overrides. Then commit the pin
change with `jj commit -m "Update lobster-sdl3 pin"`.

## Starting a new game

Start in an empty directory. Use your game's name in place of `hello`.
Add the following files. Keep the game's code, assets, and tests in this repository.

**`CMakeLists.txt`**

```cmake
cmake_minimum_required(VERSION 3.25)
project(hello LANGUAGES C CXX)

include(CTest)
include(FetchContent)
FetchContent_Declare(lobster_sdl3
    URL https://github.com/cmf/lobster-sdl3/archive/refs/tags/v0.1.0.tar.gz
    URL_HASH SHA256=8c94ec3466f45aa683dc85860f5fdc137ed6dfbe1f251fc9a75ed5c59fadf026
    DOWNLOAD_EXTRACT_TIMESTAMP FALSE)

# Set host options before fetching. This game needs only the core SDL bindings.
set(LOBSTER_SDL_IMAGE OFF)
set(LOBSTER_SDL_TTF OFF)
set(LOBSTER_SDL_MIXER OFF)
FetchContent_MakeAvailable(lobster_sdl3)

lobster_sdl3_add_game(hello MAIN game/hello.lobster)

if(BUILD_TESTING)
    add_test(NAME hello_jit COMMAND hello-dev "${CMAKE_CURRENT_SOURCE_DIR}/game/hello.lobster" -- --frames 3)
    set_tests_properties(hello_jit PROPERTIES
        ENVIRONMENT "SDL_VIDEODRIVER=dummy" PASS_REGULAR_EXPRESSION "hello: 3 frames" TIMEOUT 10)
    if(TARGET hello)
        add_test(NAME hello_native COMMAND hello --frames 3)
        set_tests_properties(hello_native PROPERTIES
            ENVIRONMENT "SDL_VIDEODRIVER=dummy" PASS_REGULAR_EXPRESSION "hello: 3 frames" TIMEOUT 10)
    endif()
endif()
```

Paths in `lobster_sdl3_add_game` are relative to the calling `CMakeLists.txt`:

| Argument | Purpose |
|---|---|
| `MAIN file` | Required entry point for the native `<name>` target when `BUILD_GAME_AOT` is on |
| `DEV_NAME name` | JIT runner target; defaults to `<name>-dev` |
| `ASSETS dirs...` | Copy directories beside the executables, keeping their names |
| `SHADERS dir` | Copy a directory's contents into `shaders/` beside the executables |
| `TOOLING_MODULES dir` | Stage modules from `dir/on/` with ImGui or `dir/off/` without it |
| `IMPORT_DIRS dirs...` | Extra import paths for AOT; pass `--import` separately to the JIT runner |
| `EXTRA_MAINS files...` | Extra native targets, named after their file stems, for tools or tests |

For optional tooling, add `TOOLING_MODULES tooling` to the call. Put modules with the
same interface in `tooling/on/<module>.lobster` and `tooling/off/<module>.lobster`.
Import `<module>` in the game. Keep `im.*` calls in the `on` version only.

The CTest block adds a smoke test for each runner. Add game-specific tests with `add_test`
in that block. For example, run a script from `tests/` with `hello-dev`, or test a native
executable when its target exists. The host's own tests do not run in your game build.

**`CMakePresets.json`**

```json
{
  "version": 6,
  "configurePresets": [
    {
      "name": "dev",
      "generator": "Ninja",
      "binaryDir": "${sourceDir}/build/dev",
      "cacheVariables": { "CMAKE_BUILD_TYPE": "RelWithDebInfo", "LOBSTER_IMGUI": "ON" }
    },
    {
      "name": "release",
      "generator": "Ninja",
      "binaryDir": "${sourceDir}/build/release",
      "cacheVariables": {
        "CMAKE_BUILD_TYPE": "Release",
        "BUILD_GAME_AOT": "ON",
        "LOBSTER_IMGUI": "OFF"
      }
    }
  ],
  "buildPresets": [
    { "name": "dev", "configurePreset": "dev" },
    { "name": "release", "configurePreset": "release" }
  ]
}
```

**`CMakeUserPresets.json.example`**

```json
{
  "version": 6,
  "configurePresets": [
    {
      "name": "local-sources",
      "hidden": true,
      "cacheVariables": {
        "FETCHCONTENT_SOURCE_DIR_LOBSTER_SDL3": "$env{HOME}/dev/lobster-sdl3",
        "FETCHCONTENT_SOURCE_DIR_LOBSTER": "$env{HOME}/dev/lobster"
      }
    },
    { "name": "dev-local", "inherits": ["dev", "local-sources"] },
    { "name": "release-local", "inherits": ["release", "local-sources"] }
  ]
}
```

**`.gitignore`**

```gitignore
/build/
/CMakeUserPresets.json
compiled_lobster_jit_debug.c
compiled_lobster_jit.c
memory_leaks.txt
builtin_functions_names.txt
```

**`game/hello.lobster`**

```lobster
import std
import sdl3

class app:
    window:resource<window>
    renderer:resource<renderer>
    frames_left:int
    shot:string
    frame = 0
    running = true
    x = 0

def init(args:[string]):
    var frames_left = -1
    var shot = ""
    guard args.length % 2 == 0: fatal_exit("Usage: hello [--frames N] [--shot file.bmp]")
    for(args.length / 2) i:
        let flag, value = args[2 * i], args[2 * i + 1]
        switch flag:
            case "--frames":
                let n, parsed = string_to_int(value)
                guard parsed and n > 0: fatal_exit("--frames must be a positive integer")
                frames_left = n
            case "--shot": shot = value
            default: fatal_exit("Unknown option: {flag}")
    sdl.ok(sdl.init(sdl.INIT_VIDEO), "init video")
    let window, renderer, created = sdl.create_window_and_renderer("Hello", 320, 240, 0)
    guard created and window and renderer: fatal_exit("Could not open Hello: {sdl.get_error()}")
    return app { window, renderer, frames_left, shot }

let app = init(command_line_arguments())

def run(a:app):
    let r = a.renderer
    while a.running:
        if hot_reload(): return
        while a.running:
            let event = sdl.poll_event()
            switch event:
                case 0: break
                case sdl.EVENT_QUIT, sdl.EVENT_WINDOW_CLOSE_REQUESTED: a.running = false
                case sdl.EVENT_KEY_DOWN:
                    if sdl.event_key().scancode == sdl.SCANCODE_ESCAPE: a.running = false
                default: pass()

        a.x = (a.x + 2) % 289
        sdl.ok(sdl.set_render_draw_color(r, 20, 40, 80, 255), "set background color")
        sdl.ok(sdl.render_clear(r), "clear")
        sdl.ok(sdl.set_render_draw_color(r, 255, 208, 64, 255), "set square color")
        sdl.ok(sdl.render_fill_rect(r, sdl.FRect { x: float(a.x), y: 104.0, w: 32.0, h: 32.0 }), "draw square")
        if a.frames_left > 0: a.frames_left--
        if a.frames_left == 0: a.running = false
        if not a.running and a.shot.length:
            // Read the final frame before present, which invalidates the back buffer.
            let surface = sdl.ok(sdl.render_read_pixels(r, nil), "read pixels")
            sdl.ok(sdl.save_bmp(surface, a.shot), "save screenshot")
        sdl.ok(sdl.render_present(r), "present")
        a.frame++
        if a.frames_left < 0 and a.running: sdl.delay(16)

def shutdown(a:app):
    print "hello: {a.frame} frames"

run(app)
shutdown(app)
```

**`AGENTS.md`**

````markdown
# Hello

This repository builds a Lobster game on the lobster-sdl3 host. The entry point is
`game/hello.lobster`.

## Build, run, test

```sh
cmake --preset dev && cmake --build --preset dev
cmake --preset release && cmake --build --preset release
./build/dev/hello-dev --hot-reload game/hello.lobster
./build/release/hello
SDL_VIDEODRIVER=dummy ./build/dev/hello-dev game/hello.lobster -- --frames 60 --shot build/dev/hello.bmp
SDL_VIDEODRIVER=dummy ./build/release/hello --frames 60 --shot build/release/hello.bmp
ctest --test-dir build/dev --output-on-failure
ctest --test-dir build/release --output-on-failure
```

Without `--frames`, the game runs until the window closes or you press Escape.
`--frames N` quits after N frames; `--shot file.bmp` saves the last frame.

With `--hot-reload`, type `:reload` or send `SIGUSR1` to the printed PID to apply edits.
Type `:restart` to start over. Other lines evaluate Lobster code between frames, for
example `app.x`. Keep live state in `app`. The loop must keep calling `hot_reload()`
between frames and return when it reports `true`.

With a host that includes the core debugger, add `--runtime-debugger` to `--hot-reload`.
Set `SDL_VIDEODRIVER=dummy` for headless runs. Send commands on stdin. Use
`:break FILE:LINE [if PATH]`, `:breaks`, `:clear N|all`, and `:pause` to choose a stop.
At the stop, use `:bt`, `:frame N`, `:locals`, `:p PATH`, or `:set PATH = VALUE`. Use
`:c`, `:step`, `:next`, `:finish`, or `:quit` to leave the stop. `:reload` queues edits
until the stack unwinds; `:restart` starts over immediately. Wait for `(debug)` on stderr
before sending the next command.

## Rules

- Use the `lobster` skill before writing Lobster code. Without it, read the host's
  `docs/lobster_language.md` in `build/dev/_deps/lobster_sdl3-src/`.
- Find the host code, `AGENTS.md`, and `docs/` in that fetched directory or in the local
  checkout set by `FETCHCONTENT_SOURCE_DIR_LOBSTER_SDL3` in `CMakeUserPresets.json`.
- Make SDL and runtime changes in lobster-sdl3, not the fetched copy. Make language
  changes in the Lobster fork. Keep only the game's own code, assets, and tests here.
- Use jj for version control.
````

Build and test both presets, then capture the last frame of each headless run:

```sh
cmake --preset dev && cmake --build --preset dev
ctest --test-dir build/dev --output-on-failure
cmake --preset release && cmake --build --preset release
ctest --test-dir build/release --output-on-failure
SDL_VIDEODRIVER=dummy ./build/dev/hello-dev game/hello.lobster -- --frames 60 --shot build/dev/hello.bmp
SDL_VIDEODRIVER=dummy ./build/release/hello --frames 60 --shot build/release/hello.bmp
```

Both runs print `hello: 60 frames`. To play, omit the flags and `SDL_VIDEODRIVER=dummy`.
For hot reload, run `./build/dev/hello-dev --hot-reload game/hello.lobster`.

For local sources, copy `CMakeUserPresets.json.example` to `CMakeUserPresets.json`. Replace
each path with your checkout, and remove the entry for each dependency that CMake should
still download: most game work needs only `FETCHCONTENT_SOURCE_DIR_LOBSTER_SDL3`. A Lobster
checkout must contain the host hooks (the `host` branch of `cmf/lobster`). Configure with `cmake --preset dev-local` or `cmake --preset release-local`, then
build with `cmake --build --preset dev` or `cmake --build --preset release`, respectively.

To publish the game, initialize jj and commit. Check the listed files for private assets
or other files that must stay local. Verify the GitHub repository is `PRIVATE` before pushing.
Replace `cmf` with the account or organization that owns the game's repository.

```sh
jj git init
jj commit -m "Start hello"
jj bookmark create main -r @-
jj file list -r main
gh repo create cmf/hello --private
gh repo view cmf/hello --json visibility --jq .visibility
jj git remote add origin https://github.com/cmf/hello
jj git push --remote origin -b main
```
