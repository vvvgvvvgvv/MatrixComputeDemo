#pragma once

#include <cstddef>
#include <vector>

namespace Benchmark{
    //进行基准测试
    void runMatMulBenchmark(const std::vector<std::size_t>& sizes);
}