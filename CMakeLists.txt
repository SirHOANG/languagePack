cmake_minimum_required(VERSION 3.18)

project(NativeLang VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(NATIVELANG_BUILD_TESTS "Build NativeLang tests" ON)

function(nativelang_use_flat_output target_name)
    foreach(config "" DEBUG RELEASE RELWITHDEBINFO MINSIZEREL)
        if(config STREQUAL "")
            set_target_properties(${target_name} PROPERTIES
                RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
                LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
                ARCHIVE_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
            )
        else()
            set_target_properties(${target_name} PROPERTIES
                RUNTIME_OUTPUT_DIRECTORY_${config} "${CMAKE_BINARY_DIR}"
                LIBRARY_OUTPUT_DIRECTORY_${config} "${CMAKE_BINARY_DIR}"
                ARCHIVE_OUTPUT_DIRECTORY_${config} "${CMAKE_BINARY_DIR}"
            )
        endif()
    endforeach()
endfunction()

add_library(nativelang
    src/config.cpp
    src/hardware_profile.cpp
    src/json.cpp
    src/normalizer.cpp
    src/pack_loader.cpp
    src/transpiler.cpp
    src/utf8.cpp
)

target_include_directories(nativelang
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_definitions(nativelang
    PUBLIC
        NATIVELANG_SOURCE_DIR="${CMAKE_CURRENT_SOURCE_DIR}"
)
nativelang_use_flat_output(nativelang)

add_executable(nativelang_cli src/main.cpp)
target_link_libraries(nativelang_cli PRIVATE nativelang)
set_target_properties(nativelang_cli PROPERTIES OUTPUT_NAME nativelang)
nativelang_use_flat_output(nativelang_cli)

if(NATIVELANG_BUILD_TESTS)
    enable_testing()
    if(CMAKE_CONFIGURATION_TYPES)
        file(GENERATE OUTPUT "${CMAKE_BINARY_DIR}/ctest-default-config.cmake" CONTENT [=[
if(NOT CTEST_CONFIGURATION_TYPE)
  set(CTEST_CONFIGURATION_TYPE "Debug")
endif()
]=])
        set_property(DIRECTORY APPEND PROPERTY TEST_INCLUDE_FILES "${CMAKE_BINARY_DIR}/ctest-default-config.cmake")
    endif()
    add_subdirectory(tests)
endif()
