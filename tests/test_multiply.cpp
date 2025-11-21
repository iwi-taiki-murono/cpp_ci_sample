#include <gtest/gtest.h>
#include "calculator.h"

TEST(CalculatorMultiplyTest, HandlesPositiveNumbers) {
    Calculator calc;
    EXPECT_EQ(6, calc.multiply(2, 3));
}

TEST(CalculatorMultiplyTest, HandlesZero) {
    Calculator calc;
    EXPECT_EQ(0, calc.multiply(0, 100));
}

TEST(CalculatorMultiplyTest, HandlesNegativeNumbers) {
    Calculator calc;
    EXPECT_EQ(-6, calc.multiply(-2, 3));
    EXPECT_EQ(6, calc.multiply(-2, -3));
}
