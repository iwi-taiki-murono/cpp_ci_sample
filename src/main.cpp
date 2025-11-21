#include <iostream>
#include "calculator.h"

int main() {
    Calculator calc;

    int a = 10;
    int b = 5;

    std::cout << "a = " << a << ", b = " << b << "\n";
    std::cout << "add:       " << calc.add(a, b) << "\n";
    std::cout << "subtract:  " << calc.subtract(a, b) << "\n";
    std::cout << "multiply:  " << calc.multiply(a, b) << "\n";
    std::cout << "divide:    " << calc.divide(a, b) << "\n";

    return 0;
}
