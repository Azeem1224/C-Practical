// Question 3: Write a program in C++ to determine the grade of a student based on marks.

#include <iostream>

int main() {
    double marks;
    std::cout << "Enter marks (0 - 100): ";
    std::cin >> marks;

    if (marks < 0 || marks > 100) {
        std::cout << "Invalid marks. Please enter a value between 0 and 100.\n";
        return 1;
    }

    if (marks >= 90) {
        std::cout << "Grade: A+\n";
    } else if (marks >= 80) {
        std::cout << "Grade: A\n";
    } else if (marks >= 70) {
        std::cout << "Grade: B\n";
    } else if (marks >= 60) {
        std::cout << "Grade: C\n";
    } else if (marks >= 50) {
        std::cout << "Grade: D\n";
    } else if (marks >= 40) {
        std::cout << "Grade: E\n";
    } else {
        std::cout << "Grade: F (Fail)\n";
    }

    return 0;
}
