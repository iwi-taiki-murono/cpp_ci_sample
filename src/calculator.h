#pragma once

#include <stdexcept>

class Calculator {
public:
    int add(int a, int b) const;
    int subtract(int a, int b) const;
    int multiply(int a, int b) const;

    // divisor が 0 のときは std::invalid_argument を投げる
    double divide(int a, int b) const;
};
