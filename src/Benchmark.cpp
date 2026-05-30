#include"Benchmark.h"

#include "MatrixGenerator.h"
#include "MatrixOps.h"
#include "Timer.h"

#include<iostream>

namespace Benchmark{
    void runMatMulBenchmark(const std::vector<std::size_t>& sizes){
        std::cout << "Matrix Multiplication Benchmark\n";
        std::cout << "--------------------------------\n";

        for(std::size_t size:sizes){
            Matrix A = MatrixGenerator::random(size,size,-1.0f,1.0f);
            Matrix B = MatrixGenerator::random(size,size,-1.0f,1.0f);

            Timer timer;
            timer.start();
            Matrix C = MatrixOps::multiplyNaive(A, B);
            timer.stop();
            std::cout << "Size: " << size << " x " << size << '\n';
            std::cout << "Time: " << timer.elapsedMilliseconds() << " ms\n";
            std::cout << "Check value: " << C.at(0, 0) << "\n\n";
        }

    }
}