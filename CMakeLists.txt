cmake_minimum_required(VERSION 3.20)
project(MinimalExpansion VERSION 1.0.0 LANGUAGES CXX)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Export compile commands for IDEs
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Library
add_library(multigraph_lib
    lib/graph.cpp
    lib/graph.hpp
)

target_include_directories(multigraph_lib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/lib
)

# Executable
add_executable(main
    exec/main.cpp
)

target_link_libraries(main PRIVATE multigraph_lib)

# Custom target to run the main executable
add_custom_target(main.run
    COMMAND main
    DEPENDS main
    WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
    COMMENT "Running main executable"
)

# Google Test
include(FetchContent)
FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG v1.14.0
)
# For Windows: Prevent overriding the parent project's compiler/linker settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# Enable testing
enable_testing()

# Test executable
add_executable(graph_test
    tests/graph_test.cpp
)

target_link_libraries(graph_test PRIVATE
    multigraph_lib
    gtest
    gtest_main
)

# Add test
add_test(NAME GraphTests COMMAND graph_test)

# Custom target to run tests
add_custom_target(graph_test.run
    COMMAND graph_test
    DEPENDS graph_test
    WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
    COMMENT "Running graph tests"
)
