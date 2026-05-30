#include "Matrix.h"
#include"MatrixOps.h"
#include"MatrixGenerator.h"
#include"MatrixValidator.h"
#include"Timer.h"
#include"Benchmark.h"


#include <iostream>

int main() {
    Benchmark::runMatMulBenchmark({64, 128, 256});

    return 0;
}
