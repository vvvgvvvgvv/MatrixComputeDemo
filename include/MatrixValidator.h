#pragma once

#include"Matrix.h"


namespace MatrixValidator{
    //检验矩阵行列数是否一样
    bool sameShape(const Matrix& A, const Matrix& B);
    //检验两数相近度
    bool almostEqual(float a, float b, float eps);
    //检验两矩阵相近度
    bool almostEqual(const Matrix& A, const Matrix& B, float eps);
    //找出两矩阵对应元素最大绝对误差。
    float maxAbsError(const Matrix& A, const Matrix& B);
}