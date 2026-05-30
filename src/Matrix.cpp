#include "Matrix.h"

#include <algorithm>
#include <iostream>
#include <stdexcept>

Matrix::Matrix(std::size_t rows, std::size_t cols)
    : rows_(rows), cols_(cols), data_(rows * cols) {}

std::size_t Matrix::rows() const {
    return rows_;
}

std::size_t Matrix::cols() const {
    return cols_;
}

std::size_t Matrix::size() const {
    return data_.size();
}

float& Matrix::at(std::size_t row, std::size_t col) {
    if (row >= rows_ || col >= cols_) {
        throw std::out_of_range("Matrix index out of range");
    }

    return data_[row * cols_ + col];
}

float Matrix::at(std::size_t row, std::size_t col) const {
    if (row >= rows_ || col >= cols_) {
        throw std::out_of_range("Matrix index out of range");
    }

    return data_[row * cols_ + col];
}

std::vector<float>& Matrix::data() {
    return data_;
}

const std::vector<float>& Matrix::data() const {
    return data_;
}

void Matrix::fill(float value) {
    std::fill(data_.begin(), data_.end(), value);
}

void Matrix::print() const {
    for (std::size_t row = 0; row < rows_; ++row) {
        for (std::size_t col = 0; col < cols_; ++col) {
            std::cout << at(row, col);
            if (col + 1 < cols_) {
                std::cout << ' ';
            }
        }
        std::cout << '\n';
    }
}
