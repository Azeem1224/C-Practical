// Question 2: Write a program in C++ to find the largest of three numbers.

#include <iostream>

int main() {
    double a, b, c;
    std::cout << "Enter three numbers: ";
    std::cin >> a >> b >> c;

    double largest;
    if (a >= b && a >= c) {
        largest = a;
    } else if (b >= a && b >= c) {
        largest = b;
    } else {
        largest = c;
    }

    std::cout << "Largest number: " << largest << '\n';
    return 0;
}
