cmake_minimum_required(VERSION 3.24)
project(lobster_sdl3 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_C_STANDARD 11)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(WIN32)
    # One Windows toolchain: Visual Studio's clang-cl with the Microsoft C runtime and STL.
    # The Xbox GDK supports the same toolset.
    if(NOT (CMAKE_CXX_COMPILER_ID STREQUAL "Clang" AND CMAKE_CXX_COMPILER_FRONTEND_VARIANT STREQUAL "MSVC"
            AND CMAKE_C_COMPILER_ID STREQUAL "Clang" AND CMAKE_SIZEOF_VOID_P EQUAL 8))
        message(FATAL_ERROR "Use Visual Studio's x64 clang-cl for C and C++ to build lobster-sdl3 on Windows.")
    endif()
    # Link the C runtime statically, so a game needs no Visual C++ redistributable. This is a
    # cache entry so that it also reaches game targets created outside this directory.
    set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>" CACHE STRING
        "MSVC runtime for lobster-sdl3 and its games")
    # Dependencies that declare an older CMake minimum would otherwise use /MD in their flags.
    set(CMAKE_POLICY_DEFAULT_CMP0091 NEW)
endif()

include(cmake/pins.cmake)
FetchContent_MakeAvailable(lobster sdl)
set(LOBSTER "${lobster_SOURCE_DIR}")

set(SDL_SHARED OFF CACHE BOOL "" FORCE)
set(SDL_STATIC ON CACHE BOOL "" FORCE)
set(SDL_TEST_LIBRARY OFF CACHE BOOL "" FORCE)
set(SDL_EXAMPLES OFF CACHE BOOL "" FORCE)
add_subdirectory("${sdl_SOURCE_DIR}" "${sdl_BINARY_DIR}" EXCLUDE_FROM_ALL)

# --- The Lobster language core, built once per VM_JIT_MODE ---
set(LOBSTER_CORE_CPP
    builtindoc builtins compiler file hotreload tcp lobsterreader pakfile platform simplex stdafx vm vmdata)
list(TRANSFORM LOBSTER_CORE_CPP PREPEND "${LOBSTER}/dev/src/")
list(TRANSFORM LOBSTER_CORE_CPP APPEND ".cpp")
file(GLOB LOBSTER_FLATBUFFERS_CPP "${LOBSTER}/dev/external/flatbuffers/src/*.cpp")
if(WIN32)
    # With the Microsoft runtime, Lobster's entry points install its crash handler.
    list(APPEND LOBSTER_CORE_CPP "${LOBSTER}/dev/include/StackWalker/StackWalker.cpp"
        "${LOBSTER}/dev/include/StackWalker/StackWalkerHelpers.cpp")
endif()

# Settings everything that includes Lobster headers needs: our runtime too.
add_library(lobster_settings INTERFACE)
target_include_directories(lobster_settings INTERFACE
    "${LOBSTER}/dev/src" "${LOBSTER}/dev/include")
target_compile_features(lobster_settings INTERFACE cxx_std_20 c_std_11)
target_compile_definitions(lobster_settings INTERFACE
    LOBSTER_ENGINE=0 LOBSTER_HOST_ENGINE=1)
# -fwrapv: Lobster integers wrap on overflow, which the generated code writes as plain signed
# arithmetic, which C++ otherwise treats as undefined behavior.
target_compile_options(lobster_settings INTERFACE
    -fwrapv "$<$<COMPILE_LANGUAGE:CXX>:-Wno-switch;-Wno-multichar;-Wno-unused-value>")
if(WIN32)
    # The stack size used by the Lobster compiler, and room for large generated sources.
    target_link_options(lobster_settings INTERFACE "LINKER:/STACK:64000000")
    target_compile_options(lobster_settings INTERFACE "$<$<COMPILE_LANGUAGE:CXX>:/bigobj>")
    target_link_libraries(lobster_settings INTERFACE ws2_32 sapi ole32 oleaut32)
endif()

function(add_lobster_core name jit)
    set(srcs ${LOBSTER_CORE_CPP} ${LOBSTER_FLATBUFFERS_CPP})
    if(jit)
        list(APPEND srcs
            "${LOBSTER}/dev/src/tccbind.cpp"
            "${LOBSTER}/dev/src/mirbind.cpp"
            "${LOBSTER}/dev/external/libtcc/libtcc.c"
            "${LOBSTER}/dev/external/mir/mir.c"
            "${LOBSTER}/dev/external/mir/mir-gen.c"
            "${LOBSTER}/dev/external/mir/c2mir/c2mir.c")
    endif()
    add_library(${name} STATIC ${srcs})
    target_link_libraries(${name} PUBLIC lobster_settings)
    target_compile_definitions(${name} PUBLIC VM_JIT_MODE=$<BOOL:${jit}>)
    if(jit)
        target_include_directories(${name} PRIVATE
            "${LOBSTER}/dev/external/libtcc"
            "${LOBSTER}/dev/external/mir"
            "${LOBSTER}/dev/external/mir/c2mir")
    endif()
    # Third-party C: not our warnings to fix.
    set_source_files_properties(
        "${LOBSTER}/dev/external/libtcc/libtcc.c"
        "${LOBSTER}/dev/external/mir/mir.c"
        "${LOBSTER}/dev/external/mir/mir-gen.c"
        "${LOBSTER}/dev/external/mir/c2mir/c2mir.c"
        ${LOBSTER_FLATBUFFERS_CPP}
        TARGET_DIRECTORY ${name}
        PROPERTIES COMPILE_OPTIONS "-w")
endfunction()

# --- Our SDL3 runtime: the builtins ---
set(RUNTIME_SRCS
    runtime/engine.cpp runtime/sdl_handles.cpp runtime/sdl_manual.cpp runtime/sdl_generated.cpp)

# SDL satellite libraries are game features, independent of the editor tooling.
set(ADDON_LIBS)
foreach(addon IN ITEMS image ttf mixer)
    string(TOUPPER "${addon}" upper)
    option(LOBSTER_SDL_${upper} "Enable SDL3_${addon} and its Lobster builtins" ON)
    if(LOBSTER_SDL_${upper})
        include(cmake/addon_${addon}.cmake)
        target_compile_definitions(addon_${addon} INTERFACE LOBSTER_SDL_${upper}=1)
        list(APPEND RUNTIME_SRCS runtime/addon_${addon}.cpp)
        list(APPEND ADDON_LIBS addon_${addon})
    endif()
endforeach()

option(LOBSTER_OZZ "Enable ozz-animation and cgltf Lobster builtins" OFF)
if(LOBSTER_OZZ)
    include(cmake/addon_ozz.cmake)
    target_compile_definitions(addon_ozz INTERFACE LOBSTER_OZZ=1)
    list(APPEND RUNTIME_SRCS runtime/addon_ozz.cpp)
    list(APPEND ADDON_LIBS addon_ozz)
endif()

# Optional tooling. Neither ImGui nor the im.* builtins enter a game-only build.
option(LOBSTER_IMGUI "Build the SDL inspector and runtime debugger" OFF)
if(LOBSTER_IMGUI)
    FetchContent_MakeAvailable(imgui)
    set(IMGUI_DIR "${imgui_SOURCE_DIR}")
    add_library(game_imgui STATIC
        ${IMGUI_DIR}/imgui.cpp ${IMGUI_DIR}/imgui_draw.cpp
        ${IMGUI_DIR}/imgui_tables.cpp ${IMGUI_DIR}/imgui_widgets.cpp
        ${IMGUI_DIR}/backends/imgui_impl_sdl3.cpp ${IMGUI_DIR}/backends/imgui_impl_sdlgpu3.cpp
        ${IMGUI_DIR}/backends/imgui_impl_sdlrenderer3.cpp)
    target_include_directories(game_imgui PUBLIC "${IMGUI_DIR}")
    target_link_libraries(game_imgui PUBLIC SDL3::SDL3-static)
    target_compile_definitions(game_imgui INTERFACE LOBSTER_IMGUI=1)
    list(APPEND RUNTIME_SRCS runtime/imgui_backend.cpp runtime/imgui_inspector.cpp
         runtime/debugger_window.cpp)
    set(SDL_RUNTIME_LIB game_imgui) # Carries SDL3 transitively.
else()
    set(SDL_RUNTIME_LIB SDL3::SDL3-static)
endif()

add_lobster_core(lobster_core_jit ON)
add_library(lobster_sdl3_runtime_jit OBJECT ${RUNTIME_SRCS})
target_link_libraries(lobster_sdl3_runtime_jit PUBLIC lobster_core_jit ${SDL_RUNTIME_LIB} ${ADDON_LIBS})

option(BUILD_GAME_AOT "Build native games in addition to the dev runners" OFF)
if(BUILD_GAME_AOT)
    add_lobster_core(lobster_core_aot OFF)
    # Keep native tooling symbols available to LLDB; enable LTO for shipping games.
    if(NOT LOBSTER_IMGUI)
        set_property(TARGET lobster_core_aot PROPERTY INTERPROCEDURAL_OPTIMIZATION ON)
    endif()
    # Link all runtime objects: generated code refers to some builtins only by name.
    add_library(lobster_sdl3_runtime_aot OBJECT ${RUNTIME_SRCS})
    target_link_libraries(lobster_sdl3_runtime_aot PUBLIC lobster_core_aot ${SDL_RUNTIME_LIB} ${ADDON_LIBS})
endif()

include(cmake/add_game.cmake)

if(PROJECT_IS_TOP_LEVEL)
    include(CTest)
    set(native_probe)
    if(BUILD_TESTING)
        set(native_probe tests/native_runtime_checks.lobster)
    endif()
    lobster_sdl3_add_game(snake MAIN game/snake.lobster DEV_NAME lobster-sdl3 EXTRA_MAINS ${native_probe})
    lobster_sdl3_add_game(gpu_cube MAIN game/gpu_cube.lobster DEV_NAME lobster-sdl3
        TOOLING_MODULES tooling SHADERS game/shaders)
    if(TARGET addon_image AND TARGET addon_ttf AND TARGET addon_mixer)
        lobster_sdl3_add_game(media MAIN game/media.lobster DEV_NAME lobster-sdl3)
    endif()

    if(BUILD_TESTING)
        if(TARGET native_runtime_checks)
            add_test(NAME native_runtime_checks COMMAND ${CMAKE_COMMAND}
                "-Dgame=$<TARGET_FILE:native_runtime_checks>"
                "-Dlevel=${LOBSTER_SDL3_RUNTIME_CHECKS}" "-Dimgui=${LOBSTER_IMGUI}"
                "-Dgenerator=${CMAKE_GENERATOR}"
                -P "${CMAKE_CURRENT_SOURCE_DIR}/tests/native_runtime_checks.cmake")
            set_tests_properties(native_runtime_checks PROPERTIES ENVIRONMENT "SDL_VIDEODRIVER=dummy")
        endif()
        set(sdl_platform_name "${CMAKE_SYSTEM_NAME}")
        if(CMAKE_SYSTEM_NAME STREQUAL "Darwin")
            set(sdl_platform_name macOS)
        endif()
        add_test(NAME sdl_bindings COMMAND lobster-sdl3
            "${CMAKE_CURRENT_SOURCE_DIR}/tests/bindings_test.lobster" -- "${sdl_platform_name}")
        if(UNIX)
            add_test(NAME debugger_text COMMAND ${CMAKE_COMMAND}
                "-Drunner=$<TARGET_FILE:lobster-sdl3>"
                -P "${CMAKE_CURRENT_SOURCE_DIR}/tests/debugger_text.cmake")
            set_tests_properties(debugger_text PROPERTIES ENVIRONMENT "SDL_VIDEODRIVER=dummy" TIMEOUT 15)
        endif()
        foreach(addon IN ITEMS image ttf mixer)
            if(TARGET addon_${addon})
                add_test(NAME sdl_${addon} COMMAND lobster-sdl3
                    "${CMAKE_CURRENT_SOURCE_DIR}/tests/${addon}_test.lobster")
                set_tests_properties(sdl_${addon} PROPERTIES WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}")
            endif()
        endforeach()
        if(TARGET addon_mixer)
            set_tests_properties(sdl_mixer PROPERTIES ENVIRONMENT "SDL_AUDIODRIVER=dummy")
        endif()
        if(LOBSTER_OZZ)
            add_test(NAME ozz COMMAND lobster-sdl3 "${CMAKE_CURRENT_SOURCE_DIR}/tests/ozz_test.lobster")
            set_tests_properties(ozz PROPERTIES WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}")
        endif()
        if(LOBSTER_IMGUI)
            add_test(NAME imgui_type_subclasses COMMAND lobster-sdl3
                "${CMAKE_CURRENT_SOURCE_DIR}/tests/imgui_type_subclasses_test.lobster")
            add_test(NAME imgui_renderer COMMAND lobster-sdl3
                "${CMAKE_CURRENT_SOURCE_DIR}/tests/imgui_renderer_test.lobster")
            set_tests_properties(imgui_renderer PROPERTIES ENVIRONMENT "SDL_VIDEODRIVER=dummy;SDL_RENDER_DRIVER=software")
        endif()
    endif()
endif()
