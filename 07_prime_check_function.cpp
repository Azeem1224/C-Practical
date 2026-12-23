// Question 7: Write a program in C++ to check whether a number is prime using a function.

#include <iostream>

bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    if (n == 2) {
        return true;
    }
    if (n % 2 == 0) {
        return false;
    }
    for (int i = 3; i <= n / i; i += 2) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int n;
    std::cout << "Enter an integer: ";
    std::cin >> n;

    if (isPrime(n)) {
        std::cout << n << " is a prime number.\n";
    } else {
        std::cout << n << " is not a prime number.\n";
    }

    return 0;
}
