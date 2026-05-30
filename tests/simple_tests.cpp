#include "MatrixGenerator.h"
#include "MatrixOps.h"
#include "MatrixValidator.h"

#include <iostream>
#include <string>

bool testAdd() {
    Matrix a(2, 2);
    Matrix b(2, 2);

    a.at(0, 0) = 1.0f;
    a.at(0, 1) = 2.0f;
    a.at(1, 0) = 3.0f;
    a.at(1, 1) = 4.0f;

    b.at(0, 0) = 5.0f;
    b.at(0, 1) = 6.0f;
    b.at(1, 0) = 7.0f;
    b.at(1, 1) = 8.0f;

    Matrix result = MatrixOps::add(a, b);

    return result.at(0, 0) == 6.0f &&
           result.at(0, 1) == 8.0f &&
           result.at(1, 0) == 10.0f &&
           result.at(1, 1) == 12.0f;
}

bool testSubtract() {
    Matrix a(2, 2);
    Matrix b(2, 2);

    a.at(0, 0) = 8.0f;
    a.at(0, 1) = 7.0f;
    a.at(1, 0) = 6.0f;
    a.at(1, 1) = 5.0f;

    b.at(0, 0) = 1.0f;
    b.at(0, 1) = 2.0f;
    b.at(1, 0) = 3.0f;
    b.at(1, 1) = 4.0f;

    Matrix result = MatrixOps::subtract(a, b);

    return result.at(0, 0) == 7.0f &&
           result.at(0, 1) == 5.0f &&
           result.at(1, 0) == 3.0f &&
           result.at(1, 1) == 1.0f;
}

bool testTranspose() {
    Matrix a(2, 3);

    a.at(0, 0) = 1.0f;
    a.at(0, 1) = 2.0f;
    a.at(0, 2) = 3.0f;
    a.at(1, 0) = 4.0f;
    a.at(1, 1) = 5.0f;
    a.at(1, 2) = 6.0f;

    Matrix result = MatrixOps::transpose(a);

    return result.rows() == 3 &&
           result.cols() == 2 &&
           result.at(0, 0) == 1.0f &&
           result.at(0, 1) == 4.0f &&
           result.at(1, 0) == 2.0f &&
           result.at(1, 1) == 5.0f &&
           result.at(2, 0) == 3.0f &&
           result.at(2, 1) == 6.0f;
}

bool testMultiplyNaive() {
    Matrix a(2, 3);
    Matrix b(3, 2);

    a.at(0, 0) = 1.0f;
    a.at(0, 1) = 2.0f;
    a.at(0, 2) = 3.0f;
    a.at(1, 0) = 4.0f;
    a.at(1, 1) = 5.0f;
    a.at(1, 2) = 6.0f;

    b.at(0, 0) = 7.0f;
    b.at(0, 1) = 8.0f;
    b.at(1, 0) = 9.0f;
    b.at(1, 1) = 10.0f;
    b.at(2, 0) = 11.0f;
    b.at(2, 1) = 12.0f;

    Matrix result = MatrixOps::multiplyNaive(a, b);

    return result.rows() == 2 &&
           result.cols() == 2 &&
           result.at(0, 0) == 58.0f &&
           result.at(0, 1) == 64.0f &&
           result.at(1, 0) == 139.0f &&
           result.at(1, 1) == 154.0f;
}

bool testIdentity() {
    Matrix result = MatrixGenerator::identity(3);

    return result.rows() == 3 &&
           result.cols() == 3 &&
           result.at(0, 0) == 1.0f &&
           result.at(0, 1) == 0.0f &&
           result.at(0, 2) == 0.0f &&
           result.at(1, 0) == 0.0f &&
           result.at(1, 1) == 1.0f &&
           result.at(1, 2) == 0.0f &&
           result.at(2, 0) == 0.0f &&
           result.at(2, 1) == 0.0f &&
           result.at(2, 2) == 1.0f;
}

bool testAlmostEqual() {
    Matrix a(1, 2);
    Matrix b(1, 2);

    a.at(0, 0) = 1.0f;
    a.at(0, 1) = 2.0f;
    b.at(0, 0) = 1.0001f;
    b.at(0, 1) = 1.9999f;

    return MatrixValidator::almostEqual(1.0f, 1.0001f, 0.001f) &&
           !MatrixValidator::almostEqual(1.0f, 1.1f, 0.001f) &&
           MatrixValidator::almostEqual(a, b, 0.001f);
}

bool runTest(const std::string& name, bool (*test)()) {
    bool passed = test();
    std::cout << name << ": " << (passed ? "PASS" : "FAIL") << '\n';
    return passed;
}

int main() {
    bool allPassed = true;

    allPassed = runTest("testAdd", testAdd) && allPassed;
    allPassed = runTest("testSubtract", testSubtract) && allPassed;
    allPassed = runTest("testTranspose", testTranspose) && allPassed;
    allPassed = runTest("testMultiplyNaive", testMultiplyNaive) && allPassed;
    allPassed = runTest("testIdentity", testIdentity) && allPassed;
    allPassed = runTest("testAlmostEqual", testAlmostEqual) && allPassed;

    return allPassed ? 0 : 1;
}
