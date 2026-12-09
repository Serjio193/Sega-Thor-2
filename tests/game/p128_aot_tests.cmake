# P128 direct AOT tests are separate to keep the shared game CMake source within 500 lines.
foreach(test_name IN ITEMS
    test_p128_0th2_1
    test_p128_0th2_2
    test_p128_0th2_3
    test_p128_0th2_4
    test_p128_0th2_5
)
    add_executable(${test_name} ${test_name}.cpp)
    target_link_libraries(${test_name} PRIVATE thor_game)
    add_test(NAME ${test_name} COMMAND ${test_name})
endforeach()
