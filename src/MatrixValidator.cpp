#include"MatrixValidator.h"

#include<stdexcept>
#include<iostream>
#include<cmath>
#include<algorithm>

namespace MatrixValidator{
    bool sameShape(const Matrix& A, const Matrix& B){
        if(A.cols()==B.cols()&&A.rows()==B.rows()){
            return true;
        }
        else{
            return false;
        }
    }
    bool almostEqual(float a, float b, float eps){
        if(std::fabs(a-b)<=eps){
            return true;
        }
        else{
            return false;
        }
    }
    bool almostEqual(const Matrix& A, const Matrix& B, float eps){
        for(std::size_t i=0;i<A.rows();i++){
            for(std::size_t j=0;j<A.cols();j++){
                if(std::fabs(A.at(i,j)-B.at(i,j))>eps){
                    return false;
                }
            }
        }
        return true;
    }
    float maxAbsError(const Matrix& A, const Matrix& B){
        float max_abs_error=0.0f;
        for(std::size_t i=0;i<A.rows();i++){
            for(std::size_t j=0;j<A.cols();j++){
                max_abs_error=std::max(max_abs_error,std::fabs(A.at(i,j)-B.at(i,j)));
            }
        }
        return max_abs_error;
    }
}