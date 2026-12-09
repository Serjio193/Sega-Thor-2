# Keep direct AOT packet test registration modular without growing CMakeLists.txt past 500 lines.
include("${CMAKE_CURRENT_LIST_DIR}/p127_aot_tests.cmake")
include("${CMAKE_CURRENT_LIST_DIR}/p128_aot_tests.cmake")
include("${CMAKE_CURRENT_LIST_DIR}/p129_aot_tests.cmake")
