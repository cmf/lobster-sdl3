# ozz-animation's runtime libraries, built from the pinned release's sources. Its own CMake
# project is skipped: it turns warnings into errors and adds tools, samples, install and
# CPack rules we don't need. cgltf (header only) reads skinned meshes from glTF files.
function(lobster_add_ozz)
    FetchContent_MakeAvailable(ozz_animation cgltf)

    set(src "${ozz_animation_SOURCE_DIR}/src")
    file(GLOB ozz_srcs
        "${src}/base/*.cc" "${src}/base/*/*.cc"
        "${src}/animation/runtime/*.cc" "${src}/geometry/runtime/*.cc")
    add_library(ozz_runtime STATIC ${ozz_srcs})
    target_include_directories(ozz_runtime
        PUBLIC "${ozz_animation_SOURCE_DIR}/include" PRIVATE "${src}")
    target_compile_options(ozz_runtime PRIVATE -w)  # Third-party: not our warnings to fix.

    add_library(addon_ozz INTERFACE)
    target_include_directories(addon_ozz INTERFACE "${cgltf_SOURCE_DIR}")
    target_link_libraries(addon_ozz INTERFACE ozz_runtime SDL3::SDL3-static)
endfunction()

lobster_add_ozz()
