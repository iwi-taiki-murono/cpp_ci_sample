#include <gtest/gtest.h>
#include "calculator.h"

TEST(CalculatorAddTest, HandlesPositiveNumbers) {
    Calculator calc;
    EXPECT_EQ(5, calc.add(2, 3));
}

TEST(CalculatorAddTest, HandlesNegativeNumbers) {
    Calculator calc;
    EXPECT_EQ(-5, calc.add(-2, -3));
}

TEST(CalculatorAddTest, HandlesMixedSignNumbers) {
    Calculator calc;
    EXPECT_EQ(1, calc.add(4, -3));
}
