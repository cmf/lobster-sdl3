cmake_minimum_required(VERSION 3.24)

include("${CMAKE_CURRENT_LIST_DIR}/stage_files.cmake")
string(SHA256 key "${root}")
include("${stage_dir}/${key}.cmake")
lobster_sdl3_data_files("${root}" "${directories}" "${subdirs}")
# Reapply a configure-time producer when a build-time file no longer shadows it.
list(APPEND configured_sources ${data_sources})
list(APPEND configured_outputs ${data_outputs})
lobster_sdl3_stage_files("${manifest}" "${configured_sources}" "${configured_outputs}" "")
# Preserve empty source directories without claiming ownership of directories.
if(data_output_dirs)
    file(MAKE_DIRECTORY ${data_output_dirs})
endif()
