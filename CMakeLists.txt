cmake_minimum_required(VERSION 3.15)

project(GitLabProject)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

enable_testing()

add_library(triangle src/triangle.cpp)

target_include_directories(triangle PUBLIC src)

add_executable(test_triangle tests/test_triangle.cpp)

target_link_libraries(test_triangle PRIVATE triangle)

add_test(NAME TriangleTests COMMAND test_triangle)