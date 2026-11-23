cmake_minimum_required(VERSION 3.24)
project(lobster_sdl3 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_C_STANDARD 11)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# The Lobster programs the AOT build compiles to native executables (see the `release` preset),
# one executable per file, named after it.
set(GAME_MAINS "" CACHE STRING "Main Lobster files (empty: build the available samples)")

set(LOBSTER "${CMAKE_SOURCE_DIR}/third_party/lobster")

# --- SDL3, static, built from the vendored source ---
set(SDL_SHARED OFF CACHE BOOL "" FORCE)
set(SDL_STATIC ON CACHE BOOL "" FORCE)
set(SDL_TEST_LIBRARY OFF CACHE BOOL "" FORCE)
set(SDL_EXAMPLES OFF CACHE BOOL "" FORCE)
add_subdirectory(third_party/SDL EXCLUDE_FROM_ALL)

# --- The Lobster language core, built once per VM_JIT_MODE ---
set(LOBSTER_CORE_CPP
    builtindoc builtins compiler file tcp lobsterreader pakfile platform simplex stdafx vm vmdata)
list(TRANSFORM LOBSTER_CORE_CPP PREPEND "${LOBSTER}/dev/src/")
list(TRANSFORM LOBSTER_CORE_CPP APPEND ".cpp")
file(GLOB LOBSTER_FLATBUFFERS_CPP "${LOBSTER}/dev/external/flatbuffers/src/*.cpp")

# Settings everything that includes Lobster headers needs: our runtime too.
add_library(lobster_settings INTERFACE)
target_include_directories(lobster_settings INTERFACE
    "${LOBSTER}/dev/src" "${LOBSTER}/dev/include")
target_compile_definitions(lobster_settings INTERFACE
    LOBSTER_ENGINE=0 LOBSTER_HOST_ENGINE=1)
# -fwrapv: Lobster integers wrap on overflow, which the generated code writes as plain signed
# arithmetic, which C++ otherwise treats as undefined behavior.
target_compile_options(lobster_settings INTERFACE
    -fwrapv $<$<COMPILE_LANGUAGE:CXX>:-Wno-switch -Wno-multichar -Wno-unused-value>)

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

# Optional tooling. Neither the ImGui sources nor the im.* registrations enter a game-only build.
option(LOBSTER_IMGUI "Build the SDL GPU inspector and runtime debugger" OFF)
if(LOBSTER_IMGUI)
    set(IMGUI_DIR "${CMAKE_SOURCE_DIR}/third_party/imgui")
    add_library(game_imgui STATIC
        ${IMGUI_DIR}/imgui.cpp ${IMGUI_DIR}/imgui_draw.cpp
        ${IMGUI_DIR}/imgui_tables.cpp ${IMGUI_DIR}/imgui_widgets.cpp
        ${IMGUI_DIR}/backends/imgui_impl_sdl3.cpp ${IMGUI_DIR}/backends/imgui_impl_sdlgpu3.cpp)
    target_include_directories(game_imgui PUBLIC ${IMGUI_DIR})
    target_link_libraries(game_imgui PUBLIC SDL3::SDL3-static)
    target_compile_definitions(game_imgui INTERFACE LOBSTER_IMGUI=1)
    target_compile_definitions(lobster_settings INTERFACE LOBSTER_HOST_DEBUGGER=1)
    list(APPEND RUNTIME_SRCS runtime/imgui_backend.cpp runtime/imgui_inspector.cpp
         runtime/debugger_hooks.cpp runtime/debugger_window.cpp)
    # A native tooling game needs shadow locals/stack frames emitted at translation time.
    set(AOT_DEBUG_FLAGS --runtime-debugger)
    set(SDL_RUNTIME_LIB game_imgui) # Carries SDL3 transitively.
    set(TOOLING_VARIANT on)
else()
    set(SDL_RUNTIME_LIB SDL3::SDL3-static)
    set(TOOLING_VARIANT off)
endif()
set(CUBE_TOOLS "${CMAKE_SOURCE_DIR}/tooling/${TOOLING_VARIANT}/cube_tools.lobster")
configure_file("${CUBE_TOOLS}" "${CMAKE_BINARY_DIR}/modules/cube_tools.lobster" COPYONLY)

# Keep our wrappers current even when an edit does not cause the compiler to relink.
file(GLOB_RECURSE HOST_MODULES CONFIGURE_DEPENDS RELATIVE "${CMAKE_SOURCE_DIR}/lib" "${CMAKE_SOURCE_DIR}/lib/*.lobster")
foreach(module IN LISTS HOST_MODULES)
    configure_file("lib/${module}" "${CMAKE_BINARY_DIR}/modules/${module}" COPYONLY)
endforeach()

# Puts upstream Lobster modules next to the executable, where the compiler looks
# for imports: it searches modules/ relative to the exe's directory.
function(stage_lobster_files target)
    add_custom_command(TARGET ${target} POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E make_directory "$<TARGET_FILE_DIR:${target}>/modules"
        COMMAND ${CMAKE_COMMAND} -E copy_directory "${LOBSTER}/modules"
                "$<TARGET_FILE_DIR:${target}>/modules"
        VERBATIM)
endfunction()

# Dev: the full compiler with our builtins, JIT-runs .lobster files, and does --cpp-out.
add_lobster_core(lobster_core_jit ON)
add_executable(lobster-sdl3 "${LOBSTER}/dev/src/main.cpp" ${RUNTIME_SRCS})
target_link_libraries(lobster-sdl3 PRIVATE lobster_core_jit ${SDL_RUNTIME_LIB} ${ADDON_LIBS})
stage_lobster_files(lobster-sdl3)

# Release: each of GAME_MAINS translated to C++ by the lobster-sdl3 built above, then compiled
# into its own executable. No JIT in those.
option(BUILD_GAME_AOT "Also build GAME_MAINS ahead of time into their own executables" OFF)
if(BUILD_GAME_AOT)
    add_lobster_core(lobster_core_aot OFF)
    # Keep native tooling symbols available to LLDB; enable LTO for shipping games.
    if(NOT LOBSTER_IMGUI)
        set_property(TARGET lobster_core_aot PROPERTY INTERPROCEDURAL_OPTIMIZATION ON)
    endif()
    # The runtime once, shared by all games.
    add_library(sdl_runtime_aot STATIC ${RUNTIME_SRCS})
    target_link_libraries(sdl_runtime_aot PUBLIC lobster_core_aot ${SDL_RUNTIME_LIB} ${ADDON_LIBS})
    file(GLOB_RECURSE GAME_LOBSTER_DEPS CONFIGURE_DEPENDS
        "${CMAKE_SOURCE_DIR}/game/*.lobster" "${CMAKE_SOURCE_DIR}/lib/*.lobster")
    if(NOT GAME_MAINS)
        set(GAME_MAINS "${CMAKE_SOURCE_DIR}/game/snake.lobster" "${CMAKE_SOURCE_DIR}/game/gpu_cube.lobster")
        if(TARGET addon_image AND TARGET addon_ttf AND TARGET addon_mixer)
            list(APPEND GAME_MAINS "${CMAKE_SOURCE_DIR}/game/media.lobster")
        endif()
    endif()
    foreach(GAME_MAIN ${GAME_MAINS})
        get_filename_component(GAME_NAME "${GAME_MAIN}" NAME_WE)
        set(GAME_CPP "${CMAKE_BINARY_DIR}/${GAME_NAME}_compiled.cpp")
        add_custom_command(
            OUTPUT "${GAME_CPP}"
            COMMAND lobster-sdl3 --silent ${AOT_DEBUG_FLAGS} --cpp-out "${GAME_CPP}" "${GAME_MAIN}"
            DEPENDS ${GAME_LOBSTER_DEPS} "${CMAKE_BINARY_DIR}/modules/cube_tools.lobster" lobster-sdl3
            COMMENT "Lobster -> C++: ${GAME_MAIN}"
            VERBATIM)
        add_executable(${GAME_NAME} "${GAME_CPP}")
        # The builtins are only referenced by name from the generated code: force them in.
        target_link_libraries(${GAME_NAME} PRIVATE $<LINK_LIBRARY:WHOLE_ARCHIVE,sdl_runtime_aot>)
        set_source_files_properties("${GAME_CPP}" PROPERTIES COMPILE_OPTIONS "-Wno-unused-function")
        if(NOT LOBSTER_IMGUI)
            set_property(TARGET ${GAME_NAME} PROPERTY INTERPROCEDURAL_OPTIMIZATION ON)
        endif()
    endforeach()
endif()

include(CTest)
if(BUILD_TESTING)
    foreach(addon IN ITEMS image ttf mixer)
        if(TARGET addon_${addon})
            add_test(NAME sdl_${addon} COMMAND lobster-sdl3 "${CMAKE_SOURCE_DIR}/tests/${addon}_test.lobster")
            set_tests_properties(sdl_${addon} PROPERTIES WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}")
        endif()
    endforeach()
    if(TARGET addon_mixer)
        set_tests_properties(sdl_mixer PROPERTIES ENVIRONMENT "SDL_AUDIODRIVER=dummy")
    endif()
endif()

# Data the games load at runtime (shaders), next to the executables, which is where they look.
add_custom_target(game_data ALL
    COMMAND ${CMAKE_COMMAND} -E copy_directory "${CMAKE_SOURCE_DIR}/game/shaders"
            "${CMAKE_BINARY_DIR}/shaders"
    VERBATIM)
