#pragma once

#include"Matrix.h"

namespace MatrixOps{
    //矩阵相加
    Matrix add(const Matrix &A,const Matrix &B);
    //矩阵相减
    Matrix subtract(const Matrix &A,const Matrix& B);
    //矩阵转置
    Matrix transpose(const Matrix &A);
    //矩阵相乘
    Matrix multiplyNaive(const Matrix& A, const Matrix& B);
}