#include <gtest/gtest.h>
#include "math_func.h"

// 测试加法
TEST(MathTest, Add) {
    EXPECT_EQ(add(2, 3), 5);
    EXPECT_EQ(add(-1, 1), 0);
}

// 测试减法
TEST(MathTest, Sub) {
    EXPECT_EQ(sub(5, 3), 2);
    EXPECT_EQ(sub(3, 5), -2);
}

// 测试乘法
TEST(MathTest, Mul) {
    EXPECT_EQ(mul(4, 5), 20);
    EXPECT_EQ(mul(-2, 3), -6);
}

// 测试除法正常情况
TEST(MathTest, DivNormal) {
    EXPECT_DOUBLE_EQ(div_num(10, 2), 5.0);
}

// 测试除零异常
TEST(MathTest, DivZero) {
    EXPECT_THROW(div_num(5, 0), std::runtime_error);
}

// 可选：故意写错一条，用来演示测试失败（课堂演示用，学生可以注释/打开）
/*
TEST(MathTest, BadCaseDemo) {
    EXPECT_EQ(add(1,1), 3);
}
*/

int main(int argc, char **argv) {
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}