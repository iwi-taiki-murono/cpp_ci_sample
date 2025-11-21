#include <gtest/gtest.h>
#include "calculator.h"

TEST(CalculatorDivideTest, HandlesPositiveNumbers) {
    Calculator calc;
    EXPECT_DOUBLE_EQ(2.0, calc.divide(6, 3));
}

TEST(CalculatorDivideTest, HandlesNegativeNumbers) {
    Calculator calc;
    EXPECT_DOUBLE_EQ(-2.0, calc.divide(-6, 3));
    EXPECT_DOUBLE_EQ(2.0, calc.divide(-6, -3));
}

TEST(CalculatorDivideTest, ThrowsOnZeroDivisor) {
    Calculator calc;
    EXPECT_THROW(calc.divide(1, 0), std::invalid_argument);
}
