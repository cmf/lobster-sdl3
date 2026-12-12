# Exercise the dev runner with no debugger window, even when ImGui is linked.
set(script "${CMAKE_CURRENT_BINARY_DIR}/debugger_text.lobster")
set(commands "${CMAKE_CURRENT_BINARY_DIR}/debugger_text.in")
file(WRITE "${script}" [=[
def probe(n:int):
    breakpoint()
    print "resumed with {n}"
probe(731)
]=])
file(WRITE "${commands}" ":bt\n:p n\n:c\n")
execute_process(
    COMMAND "${runner}" --hot-reload --runtime-debugger "${script}"
    INPUT_FILE "${commands}" OUTPUT_VARIABLE output ERROR_VARIABLE debug RESULT_VARIABLE status
    TIMEOUT 10)
if(NOT status STREQUAL "0" OR NOT output MATCHES "resumed with 731\n"
        OR NOT debug MATCHES "debug: stopped at [^\n]*\\(breakpoint\\(\\)\\)\n\\(debug\\)\n#0 probe [^\n]*debugger_text\\.lobster:2\n"
        OR NOT debug MATCHES "\n\\(debug\\)\n731\n\\(debug\\)\n\\(debug\\)\n")
    message(FATAL_ERROR "Debugger stdin test: exit ${status}\nstdout:\n${output}\nstderr:\n${debug}")
endif()
