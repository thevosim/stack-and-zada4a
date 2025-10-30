# src/CMakeLists.txt

file(GLOB SRC_FILES "*.cpp")

add_library(ProjectSrc STATIC ${SRC_FILES})

target_link_libraries(ProjectSrc PUBLIC ProjectIncludes)

target_include_directories(ProjectSrc PUBLIC
    ${CMAKE_SOURCE_DIR}/include
)
