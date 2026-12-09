# Keep P132 packet tests modular and the shared game CMake source below 500 lines.
foreach(test_name IN ITEMS
    test_p132_0th2_1
    test_p132_0th2_2
    test_p132_0th2_3
    test_p132_0th2_4
    test_p132_0th2_5
)
    add_executable(${test_name} ${test_name}.cpp)
    target_link_libraries(${test_name} PRIVATE thor_game)
    add_test(NAME ${test_name} COMMAND ${test_name})
endforeach()

include("${CMAKE_CURRENT_LIST_DIR}/p133_aot_tests.cmake")
