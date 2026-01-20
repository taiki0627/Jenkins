#include <iostream>
#include "plus_minus.h"
#include "mul_div.h"

int main() {
    int a = 10, b = 5;

    std::cout << "a + b = " << add(a, b) << std::endl;
    std::cout << "a - b = " << subtract(a, b) << std::endl;
    std::cout << "a * b = " << multiply(a, b) << std::endl;
    std::cout << "a / b = " << divide(a, b) << std::endl;

    return 0;
}
