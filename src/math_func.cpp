#include "math_func.h"
#include <stdexcept>

int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

double div_num(int a, int b) {
    if (b == 0) {
        throw std::runtime_error("divide by zero");
    }
    return static_cast<double>(a) / b;
}