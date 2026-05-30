#ifndef MATRIX_H
#define MATRIX_H

#include <cstddef>
#include <vector>

class Matrix {
public:
    Matrix(std::size_t rows, std::size_t cols);

    std::size_t rows() const;
    std::size_t cols() const;
    std::size_t size() const;

    //二维矩阵的一维存储 读取 修改
    float& at(std::size_t row, std::size_t col);
    float at(std::size_t row, std::size_t col) const;

    std::vector<float>& data();
    const std::vector<float>& data() const;

    void fill(float value);
    void print() const;

private:
    std::size_t rows_;
    std::size_t cols_;
    std::vector<float> data_;
};

#endif
