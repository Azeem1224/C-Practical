// Question 6: Write a program in C++ to calculate the factorial of a number using a function.

#include <iostream>

unsigned long long factorial(int n) {
    unsigned long long result = 1;
    for (int i = 2; i <= n; ++i) {
        result *= static_cast<unsigned long long>(i);
    }
    return result;
}

int main() {
    int n;
    std::cout << "Enter a non-negative integer: ";
    std::cin >> n;

    if (n < 0) {
        std::cout << "Factorial is not defined for negative numbers.\n";
        return 1;
    }

    std::cout << "Factorial of " << n << " = " << factorial(n) << '\n';
    return 0;
}
