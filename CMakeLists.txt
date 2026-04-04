cmake_minimum_required(VERSION 3.18)

project(NativeLang VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(NATIVELANG_BUILD_TESTS "Build NativeLang tests" ON)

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

add_executable(nativelang_cli src/main.cpp)
target_link_libraries(nativelang_cli PRIVATE nativelang)
set_target_properties(nativelang_cli PROPERTIES OUTPUT_NAME nativelang)

if(NATIVELANG_BUILD_TESTS)
    enable_testing()
    add_subdirectory(tests)
endif()
