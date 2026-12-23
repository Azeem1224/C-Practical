// Question 9: Write a program in C++ to count the number of vowels in a given string.

#include <cctype>
#include <iostream>
#include <string>

int main() {
    std::string str;
    std::cout << "Enter a string: ";
    std::getline(std::cin, str);

    int vowelCount = 0;
    for (char ch : str) {
        char lower = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
        if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
            ++vowelCount;
        }
    }

    std::cout << "Number of vowels: " << vowelCount << '\n';
    return 0;
}
