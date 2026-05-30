#include"MatrixGenerator.h"

#include<stdexcept>
#include <random>

namespace MatrixGenerator{
    Matrix zeros(std::size_t rows, std::size_t cols){
        Matrix A(rows, cols);
        A.fill(0.0f);
        return A;
    }
    Matrix identity(std::size_t size){
        Matrix B(size,size);
        for(std::size_t i=0;i<size;i++){
            B.at(i,i)=1;
        }
        return B;
    }
    Matrix random(std::size_t rows, std::size_t cols, float minValue, float maxValue){
        Matrix C(rows,cols);
        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_real_distribution<float> dist(minValue,maxValue);
        for(float &value:C.data()){
            value=dist(gen);
        }
        return C;
    }
}