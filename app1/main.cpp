#include <iostream>
#include "sum.h"

int main() {
    int a, b;

    std::cout << "Enter two integers: ";
    std::cin >> a >> b;

    std::cout << "app1: " << a << " + " << b << " = " << sum(a, b) << std::endl;
    return 0;
}