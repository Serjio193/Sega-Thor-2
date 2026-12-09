foreach(test_name
    test_p158_set06_1
    test_p158_set06_2
    test_p158_set06_all
    test_p158_set00_all
    test_p158_set01_all
    test_p158_set03_all
    test_p158_set02_all
    test_p158_set05_all
    test_p158_set04_all
)
    add_executable(${test_name} ${test_name}.cpp)
    target_include_directories(${test_name} PRIVATE "${CMAKE_SOURCE_DIR}/include" "${CMAKE_CURRENT_SOURCE_DIR}")
    add_test(NAME ${test_name} COMMAND ${test_name})
endforeach()
