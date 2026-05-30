# MatrixComputeDemo

MatrixComputeDemo is a small C++17 matrix computation project built with CMake.
It is designed as a simple learning project for practicing C++ classes, matrix
storage, basic matrix operations, correctness checks, and simple performance
benchmarking.

## Features

- `Matrix` class with row-major contiguous storage based on `std::vector<float>`
- Element access with bounds checking
- Basic matrix operations:
  - addition
  - subtraction
  - transpose
  - naive matrix multiplication
- Matrix generators:
  - zero matrix
  - identity matrix
  - random matrix
- Matrix validation helpers:
  - shape checking
  - floating-point approximate comparison
  - maximum absolute error
- Simple timer and matrix multiplication benchmark
- Lightweight test executable without external test frameworks

## Project Structure

```text
MatrixComputeDemo/
├── CMakeLists.txt
├── include/
│   ├── Benchmark.h
│   ├── Matrix.h
│   ├── MatrixGenerator.h
│   ├── MatrixOps.h
│   ├── MatrixValidator.h
│   └── Timer.h
├── src/
│   ├── Benchmark.cpp
│   ├── Matrix.cpp
│   ├── MatrixGenerator.cpp
│   ├── MatrixOps.cpp
│   ├── MatrixValidator.cpp
│   ├── Timer.cpp
│   └── main.cpp
└── tests/
    └── simple_tests.cpp
```

## Requirements

- CMake 3.16 or later
- A C++17 compiler

Examples:

- macOS: AppleClang or Clang
- Linux: GCC or Clang
- Windows: MSVC

## Build

```bash
cmake -S . -B build
cmake --build build
```

## Run Demo

Linux/macOS:

```bash
./build/MatrixComputeDemo
```

Windows:

```powershell
.\build\Debug\MatrixComputeDemo.exe
```

The current demo runs a naive matrix multiplication benchmark for several matrix
sizes and prints the elapsed time.

## Run Tests

Linux/macOS:

```bash
./build/MatrixComputeTests
```

Windows:

```powershell
.\build\Debug\MatrixComputeTests.exe
```

The test executable currently checks:

- `testAdd`
- `testSubtract`
- `testTranspose`
- `testMultiplyNaive`
- `testIdentity`
- `testAlmostEqual`

## Example Output

Test output:

```text
testAdd: PASS
testSubtract: PASS
testTranspose: PASS
testMultiplyNaive: PASS
testIdentity: PASS
testAlmostEqual: PASS
```

Benchmark output format:

```text
Matrix Multiplication Benchmark
--------------------------------
Size: 64 x 64
Time: ... ms
Check value: ...
```

## Notes

This project intentionally keeps the implementation simple. The multiplication
algorithm is the straightforward O(n^3) version, which is useful for learning
and for later comparison with optimized implementations.

No external libraries are required.
