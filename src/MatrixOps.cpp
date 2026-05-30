#include"MatrixOps.h"

#include<stdexcept>

namespace MatrixOps{
    Matrix add(const Matrix &A,const Matrix &B){
        if(A.rows()!=B.rows()||A.cols()!=B.cols()){
            throw std::invalid_argument("Matrix shapes must match for addition");
        }
        Matrix C(A.rows(),B.cols());
        for(int i=0;i<A.rows();i++){
            for(int j=0;j<A.cols();j++){
                C.at(i,j)=A.at(i,j)+B.at(i,j);
            }
        }
        return C;
    }

    Matrix subtract(const Matrix &A,const Matrix& B){
        if(A.rows()!=B.rows()||A.cols()!=B.cols()){
            throw std::invalid_argument("Matrix shapes must match for subtraction");
        }
        Matrix D(A.rows(),A.cols());
        for(int i=0;i<A.rows();i++){
            for(int j=0;j<A.cols();j++){
                D.at(i,j)=A.at(i,j)-B.at(i,j);
            }
        }
        return D;
    }

    Matrix transpose(const Matrix &A){
        Matrix E(A.cols(),A.rows());
        for(int i=0;i<A.rows();i++){
            for(int j=0;j<A.cols();j++){
                E.at(j,i)=A.at(i,j);
            }
        }
        return E;
    }

    Matrix multiplyNaive(const Matrix& A, const Matrix& B){
        if(A.cols()!=B.rows()){
            throw std::invalid_argument("Matrix shapes must match for multiplication");
        }
        Matrix F(A.rows(),B.cols());
        for(int k=0;k<A.rows();k++){
            for(int i=0;i<B.cols();i++){
                double number=0.0f;
                for(int j=0;j<A.cols();j++){
                    number+=A.at(k, j) * B.at(j, i);
                }
                F.at(k,i)=number;
            }
        }
        return F;
    }
}