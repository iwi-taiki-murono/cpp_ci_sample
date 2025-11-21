#include <gtest/gtest.h>
#include "calculator.h"

TEST(CalculatorSubtractTest, HandlesPositiveNumbers) {
    Calculator calc;
    EXPECT_EQ(1, calc.subtract(3, 2));
}

TEST(CalculatorSubtractTest, HandlesNegativeNumbers) {
    Calculator calc;
    EXPECT_EQ(1, calc.subtract(-2, -3));
}

TEST(CalculatorSubtractTest, HandlesMixedSignNumbers) {
    Calculator calc;
    EXPECT_EQ(7, calc.subtract(4, -3));
}
