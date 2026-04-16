add_executable(nativelang_tests test_nativelang.cpp)
target_link_libraries(nativelang_tests PRIVATE nativelang)
nativelang_use_flat_output(nativelang_tests)

if(CMAKE_CONFIGURATION_TYPES)
    set_property(DIRECTORY APPEND PROPERTY TEST_INCLUDE_FILES "${CMAKE_BINARY_DIR}/ctest-default-config.cmake")
endif()

add_test(NAME nativelang_tests COMMAND $<TARGET_FILE:nativelang_tests>)
