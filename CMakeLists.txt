cmake_minimum_required(VERSION 3.16)

project(MatrixComputeDemo LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(MatrixComputeDemo
    src/main.cpp
    src/Matrix.cpp
    src/MatrixOps.cpp
    src/MatrixGenerator.cpp
    src/MatrixValidator.cpp
    src/Timer.cpp
    src/Benchmark.cpp
)

target_include_directories(MatrixComputeDemo PRIVATE include)

add_executable(MatrixComputeTests
    tests/simple_tests.cpp
    src/Matrix.cpp
    src/MatrixOps.cpp
    src/MatrixGenerator.cpp
    src/MatrixValidator.cpp
)

target_include_directories(MatrixComputeTests PRIVATE include)
