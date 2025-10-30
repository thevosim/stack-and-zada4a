# gtest/CMakeLists.txt

add_library(gtest_lib STATIC
    gtest-all.cc
)

target_include_directories(gtest_lib PUBLIC 
    ${CMAKE_CURRENT_SOURCE_DIR}
)
