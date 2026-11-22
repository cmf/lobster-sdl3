include(FetchContent)

function(lobster_fetch_mixer)
    # The static upstream target uses SDL3::Headers and SDL3::SDL3. Never let
    # it fall back to find_package(SDL3), or pick the shared SDL target.
    if(NOT TARGET SDL3::Headers OR NOT TARGET SDL3::SDL3-static OR NOT TARGET SDL3::SDL3)
        message(FATAL_ERROR "SDL3_mixer requires the vendored static SDL target first")
    endif()
    get_target_property(sdl_target SDL3::SDL3 ALIASED_TARGET)
    get_target_property(sdl_static_target SDL3::SDL3-static ALIASED_TARGET)
    if(NOT sdl_target STREQUAL sdl_static_target)
        message(FATAL_ERROR "SDL3::SDL3 must resolve to the vendored SDL3::SDL3-static")
    endif()

    set(BUILD_SHARED_LIBS OFF)
    set(SDLMIXER_INSTALL OFF)
    set(SDLMIXER_TESTS OFF)
    set(SDLMIXER_EXAMPLES OFF)
    set(SDLMIXER_STRICT ON)
    set(SDLMIXER_VENDORED OFF)
    set(SDLMIXER_DEPS_SHARED OFF)

    # Use the codecs bundled in the release itself. Do not probe the host for
    # codec packages or fetch submodules. The exact format set is in docs/sdl_mixer.md.
    set(SDLMIXER_AIFF ON)
    set(SDLMIXER_WAVE ON)
    set(SDLMIXER_VOC ON)
    set(SDLMIXER_AU ON)
    set(SDLMIXER_FLAC ON)
    set(SDLMIXER_FLAC_LIBFLAC OFF)
    set(SDLMIXER_FLAC_DRFLAC ON)
    set(SDLMIXER_MP3 ON)
    set(SDLMIXER_MP3_MPG123 OFF)
    set(SDLMIXER_MP3_DRMP3 ON)
    set(SDLMIXER_VORBIS_STB ON)
    set(SDLMIXER_VORBIS_VORBISFILE OFF)
    set(SDLMIXER_VORBIS_TREMOR OFF)
    set(SDLMIXER_GME OFF)
    set(SDLMIXER_MOD OFF)
    set(SDLMIXER_MIDI OFF)
    set(SDLMIXER_OPUS OFF)
    set(SDLMIXER_WAVPACK OFF)

    FetchContent_Declare(sdl3_mixer
        URL https://github.com/libsdl-org/SDL_mixer/releases/download/release-3.2.4/SDL3_mixer-3.2.4.tar.gz
        URL_HASH SHA256=182a07c745375e113dc740d43964ff21b0be29f29f59876c4dbc4db3d32f6901
        DOWNLOAD_EXTRACT_TIMESTAMP TRUE)
    FetchContent_MakeAvailable(sdl3_mixer)
endfunction()

lobster_fetch_mixer()
add_library(addon_mixer INTERFACE)
target_link_libraries(addon_mixer INTERFACE SDL3_mixer::SDL3_mixer-static SDL3::SDL3-static)
