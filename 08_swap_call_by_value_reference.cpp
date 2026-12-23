// Question 8: Write a program to swap two integers using the concept of call by value and call by reference.

#include <iostream>

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    std::cout << "Inside swapByValue: a = " << a << ", b = " << b << '\n';
}

void swapByReference(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
    std::cout << "Inside swapByReference: a = " << a << ", b = " << b << '\n';
}

int main() {
    int x, y;
    std::cout << "Enter two integers: ";
    std::cin >> x >> y;

    std::cout << "Original values: x = " << x << ", y = " << y << '\n';

    swapByValue(x, y);
    std::cout << "After swapByValue (in main): x = " << x << ", y = " << y << '\n';

    swapByReference(x, y);
    std::cout << "After swapByReference (in main): x = " << x << ", y = " << y << '\n';

    return 0;
}
