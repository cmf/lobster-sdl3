# lobster-sdl3

The [Lobster](https://github.com/aardappel/lobster) language with its own runtime: SDL3,
exposed close to the C API, instead of Lobster's built-in OpenGL engine. The bindings are
generated from SDL's headers: 933 functions, 63 structs, every enum and constant.

Samples, ported from SDL:

- `game/snake.lobster`: `examples/demo/01-snake`, with the 2D renderer.
- `game/gpu_cube.lobster`: `test/testgpu_spinning_cube.c`, with the GPU API (Metal on macOS).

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
python3 -I scripts/gen_sdl_bindings.py
```

The Lobster patch (`patches/lobster/0001-host-engine-and-cpp-out.patch`):

- `LOBSTER_HOST_ENGINE` lets the host define `EnginePreInit` with the engine off.
- `--cpp-out FILE` writes `--cpp` output to a path you choose, not inside the Lobster tree.
