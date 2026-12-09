foreach(test_name IN ITEMS
    test_p150_set07_1
    test_p150_set07_2
    test_p150_set07_3
    test_p150_set07_4
    test_p150_set07_5
)
    add_executable(${test_name} ${test_name}.cpp)
    target_link_libraries(${test_name} PRIVATE thor_game)
    add_test(NAME ${test_name} COMMAND ${test_name})
endforeach()
