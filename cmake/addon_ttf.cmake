include("${CMAKE_CURRENT_LIST_DIR}/stage_files.cmake")

function(lobster_fetch_ttf)
    FetchContent_MakeAvailable(sdl3_ttf sdl_ttf_freetype sdl_ttf_harfbuzz)

    # SDL_ttf expects FreeType and HarfBuzz as submodules at fixed paths. Stage
    # its build inputs and point those subdirectories at the separate pins.
    # Do not modify any of the fetched or locally overridden source trees.
    set(ttf_source "${CMAKE_CURRENT_BINARY_DIR}/sdl_ttf_project")
    file(GLOB_RECURSE files CONFIGURE_DEPENDS RELATIVE "${sdl3_ttf_SOURCE_DIR}"
        "${sdl3_ttf_SOURCE_DIR}/CMakeLists.txt" "${sdl3_ttf_SOURCE_DIR}/REVISION.txt"
        "${sdl3_ttf_SOURCE_DIR}/cmake/*" "${sdl3_ttf_SOURCE_DIR}/src/*" "${sdl3_ttf_SOURCE_DIR}/include/*")
    set(sources ${files})
    list(TRANSFORM sources PREPEND "${sdl3_ttf_SOURCE_DIR}/")
    list(TRANSFORM files PREPEND "${ttf_source}/")
    lobster_sdl3_stage_files("${CMAKE_CURRENT_BINARY_DIR}/CMakeFiles/lobster-ttf-staged.txt"
        "${sources}" "${files}" "")
    foreach(dep IN ITEMS freetype harfbuzz)
        file(CONFIGURE OUTPUT "${ttf_source}/external/${dep}/CMakeLists.txt"
            CONTENT "add_subdirectory(\"${sdl_ttf_${dep}_SOURCE_DIR}\" build)\n")
    endforeach()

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
    add_subdirectory("${ttf_source}" "${sdl3_ttf_BINARY_DIR}" EXCLUDE_FROM_ALL)
endfunction()

lobster_fetch_ttf()

add_library(addon_ttf INTERFACE)
target_link_libraries(addon_ttf INTERFACE SDL3_ttf::SDL3_ttf-static SDL3::SDL3-static)
