# test/CMakeLists.txt

file(GLOB TEST_SOURCES "*.cpp")

add_executable(run_tests ${TEST_SOURCES})

target_link_libraries(run_tests
    PRIVATE
    gtest_lib
    ProjectIncludes
    ProjectSrc
)

include(GoogleTest)
gtest_discover_tests(run_tests)
