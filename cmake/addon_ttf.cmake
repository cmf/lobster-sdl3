include(FetchContent)

function(lobster_fetch_ttf)
    # SDL_ttf's release archive omits its submodules. Populate the source tree
    # first, then put the pinned dependencies where upstream expects them.
    FetchContent_Declare(sdl3_ttf
        URL https://github.com/libsdl-org/SDL_ttf/releases/download/release-3.2.2/SDL3_ttf-3.2.2.tar.gz
        URL_HASH SHA256=63547d58d0185c833213885b635a2c0548201cc8f301e6587c0be1a67e1e045d
        SOURCE_SUBDIR _skip_cmake)
    FetchContent_MakeAvailable(sdl3_ttf)

    # Use a newer FreeType release than the original SDL_ttf gitlink.
    FetchContent_Declare(sdl_ttf_freetype
        URL https://codeload.github.com/freetype/freetype/tar.gz/0a0221a1347e2f1e07c395263540026e9a0aa7c7
        URL_HASH SHA256=11cd478953fc1d382f20a233b8e2aed6c31b47cbf0568c4bdb3334bcc1550698
        SOURCE_DIR "${sdl3_ttf_SOURCE_DIR}/external/freetype"
        SOURCE_SUBDIR _skip_cmake)
    FetchContent_Declare(sdl_ttf_harfbuzz
        URL https://codeload.github.com/libsdl-org/harfbuzz/tar.gz/564bf9818a18709776856533829c0c04950773d6
        URL_HASH SHA256=a448dd6c22d8e1e1cf39438c662251c1f97f810b8780eed4a6d6ada948c99ddc
        SOURCE_DIR "${sdl3_ttf_SOURCE_DIR}/external/harfbuzz"
        SOURCE_SUBDIR _skip_cmake)
    FetchContent_MakeAvailable(sdl_ttf_freetype sdl_ttf_harfbuzz)

    # SDL_ttf 3.2.2's CMake policy predates CMP0077; enable it so that the
    # normal variables stay scoped here instead of changing other addons.
    set(CMAKE_POLICY_DEFAULT_CMP0077 NEW)
    set(BUILD_SHARED_LIBS OFF)
    set(SDLTTF_VENDORED ON)
    set(SDLTTF_HARFBUZZ ON)
    set(SDLTTF_PLUTOSVG OFF)
    set(SDLTTF_SAMPLES OFF)
    set(SDLTTF_INSTALL OFF)
    # SDL_ttf shapes text with bundled HarfBuzz. FreeType does not need its
    # own HarfBuzz auto-hinting integration (which can dlopen a host library).
    set(FT_DISABLE_HARFBUZZ ON)
    set(FT_DYNAMIC_HARFBUZZ OFF)
    add_subdirectory("${sdl3_ttf_SOURCE_DIR}" "${sdl3_ttf_BINARY_DIR}" EXCLUDE_FROM_ALL)

    # HarfBuzz ships this OFL-licensed font for its own tests. Reuse it so
    # the Lobster test needs no system fonts or downloads at runtime.
    configure_file("${sdl_ttf_harfbuzz_SOURCE_DIR}/perf/fonts/Amiri-Regular.ttf"
        "${CMAKE_BINARY_DIR}/ttf-test-assets/Amiri-Regular.ttf" COPYONLY)
endfunction()

lobster_fetch_ttf()

add_library(addon_ttf INTERFACE)
target_link_libraries(addon_ttf INTERFACE SDL3_ttf::SDL3_ttf-static SDL3::SDL3-static)
