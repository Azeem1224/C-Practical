// Question 4: Write a program in C++ to calculate the factorial of a number.

#include <iostream>

int main() {
    int n;
    std::cout << "Enter a non-negative integer: ";
    std::cin >> n;

    if (n < 0) {
        std::cout << "Factorial is not defined for negative numbers.\n";
        return 1;
    }

    unsigned long long factorial = 1;
    for (int i = 2; i <= n; ++i) {
        factorial *= static_cast<unsigned long long>(i);
    }

    std::cout << "Factorial of " << n << " = " << factorial << '\n';
    return 0;
}
