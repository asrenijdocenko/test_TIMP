#include <iostream>
#include "sum.h"

int main() {
    int a, b;

    std::cout << "Enter two numbers: ";
    std::cin >> a >> b;

    std::cout << "app2: " << a << " + " << b << " = " << sum(a, b) << std::endl;
    return 0;
}