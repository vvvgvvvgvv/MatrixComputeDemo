#pragma once

#include"Matrix.h"

namespace MatrixGenerator{
    //矩阵初始化
    Matrix zeros(std::size_t rows, std::size_t cols);
    //单位矩阵
    Matrix identity(std::size_t size);
    //随机生成矩阵
    Matrix random(std::size_t rows, std::size_t cols, float minValue, float maxValue);
}