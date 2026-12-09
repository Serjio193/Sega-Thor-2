foreach(test_name
    test_p159_set07_1
    test_p159_set07_2
)
    add_executable(${test_name} ${test_name}.cpp)
    target_include_directories(${test_name} PRIVATE "${CMAKE_SOURCE_DIR}/include" "${CMAKE_CURRENT_SOURCE_DIR}")
    add_test(NAME ${test_name} COMMAND ${test_name})
endforeach()
