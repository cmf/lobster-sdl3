# lobster-sdl3

The pinned Lobster fork (engine off) with an SDL3 runtime: `sdl.*` builtins generated from
SDL's headers. See README.md for the Lobster/SDL mapping.

## Build, run, test

```fish
cmake --preset dev; and cmake --build --preset dev          # build/dev/lobster-sdl3 (JIT)
cmake --preset release; and cmake --build --preset release  # build/release/<game> (native)
./build/dev/lobster-sdl3 tests/bindings_test.lobster -- macOS  # must print "all passed"
./build/dev/lobster-sdl3 game/snake.lobster -- --frames 60 --shot /tmp/s.bmp
cd game; ../build/dev/lobster-sdl3 gpu_cube.lobster -- --frames 25 --shot /tmp/c.bmp
```

`--frames N` quits after N frames, `--shot f.bmp` saves the last one and prints pixel colors:
use these to check rendering without a person watching. Games open real windows.

## Rules

- Generated, never edit by hand: `runtime/sdl_generated.cpp`, `lib/sdl3_types.lobster`,
  `lib/sdl3_constants.lobster`, `docs/sdl_bindings.md`. Change `scripts/gen_sdl_bindings.py`
  (special cases are tables at its top), configure `dev`, then run `python3 -I scripts/gen_sdl_bindings.py`.
  Pass `--sdl-source PATH` when using a local SDL override.
- Hand-written builtins go in `runtime/sdl_manual.cpp`; the generator skips those names.
- Dependencies use FetchContent pins in `cmake/pins.cmake`. Update with
  `scripts/pin.sh NAME VERSION` (a tag for Lobster). Use `FETCHCONTENT_SOURCE_DIR_LOBSTER`
  for local fork work. Change the language core in the Lobster fork, not in this host.
- Optional `im.*` tooling lives in `runtime/imgui_*.cpp`. The `dev` preset enables
  `LOBSTER_IMGUI`; `release` disables it. Keep game-only builds free of ImGui imports:
  see `tooling/{on,off}/cube_tools.lobster` for build-selected modules. The same switch
  enables the separate debugger window (`runtime/debugger_*.cpp`). On a Mac desktop,
  `python3 tests/debugger_gpu_smoke.py --msaa` checks stops inside a live GPU render pass.
- Add-on build settings live in `cmake/addon_*.cmake`; their builtins are in `runtime/addon_*.cpp`.
  See `docs/sdl_image.md`, `docs/sdl_ttf.md`, `docs/sdl_mixer.md`, and `docs/ozz.md`.
  Run `ctest --test-dir build/dev --output-on-failure`. Enable ozz with `-DLOBSTER_OZZ=ON`.
- Games and the top-level samples use `lobster_sdl3_add_game` in `cmake/add_game.cmake`.
  See `README.md` for the pinning workflow and the new-game template.
- After a change to builtins, rebuild both presets: the release binaries check that their
  builtins match the compiler's.
- VCS is jj (colocated git).

## Writing Lobster

Use the `lobster` skill before writing Lobster code: the language in brief, the standard
library, serialization, threads, and common errors. Without the skill, read the public copy in
`docs/lobster_language.md` (with `docs/lobster_serialization.md` and `docs/lobster_threads.md`).
The skill is the source: change it first, then update these copies.

Project specifics:

- Struct calls go thru typed wrappers in `lib/sdl3_types.lobster` (`sdl.foo` calls the
  builtin `sdl._foo`), since builtins can't declare class types.
- SDL functions return `bool` success and take/return `sdl.*` classes; out params come back
  as extra return values (`let rect, ok = sdl.get_render_viewport(r)`).
