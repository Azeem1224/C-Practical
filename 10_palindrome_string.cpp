// Question 10: Write a program in C++ to check whether the given string is a palindrome or not.

#include <iostream>
#include <string>

int main() {
    std::string str;
    std::cout << "Enter a string: ";
    std::getline(std::cin, str);

    bool isPalindrome = true;
    std::size_t left = 0;
    std::size_t right = str.size();

    while (left + 1 < right) {
        if (str[left] != str[right - 1]) {
            isPalindrome = false;
            break;
        }
        ++left;
        --right;
    }

    if (isPalindrome) {
        std::cout << "\"" << str << "\" is a palindrome.\n";
    } else {
        std::cout << "\"" << str << "\" is not a palindrome.\n";
    }

    return 0;
}
