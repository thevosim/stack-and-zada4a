cmake_minimum_required(VERSION 3.10)
project(StackProject VERSION 1.0)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_library(ProjectIncludes INTERFACE)

target_include_directories(ProjectIncludes INTERFACE
    ${CMAKE_SOURCE_DIR}/include
    ${CMAKE_SOURCE_DIR}
)

add_subdirectory(gtest)
add_subdirectory(include)
add_subdirectory(src)
add_subdirectory(test)
