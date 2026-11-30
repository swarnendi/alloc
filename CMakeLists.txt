cmake_minimum_required(VERSION 3.20)

project(alloc
    VERSION 1.0.0
    LANGUAGES CXX
)

add_library(alloc
    src/allocator.cpp
)

target_include_directories(alloc
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(alloc PUBLIC cxx_std_17)

add_executable(alloc_basic
    examples/basic.cpp
)

target_link_libraries(alloc_basic PRIVATE alloc)

enable_testing()

add_executable(allocator_test
    tests/allocator_test.cpp
)

target_link_libraries(allocator_test PRIVATE alloc)

add_test(NAME allocator_test COMMAND allocator_test)
