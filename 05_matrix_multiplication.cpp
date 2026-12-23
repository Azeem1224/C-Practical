// Question 5: Write a program to multiply two matrices and display the resultant matrix.

#include <iostream>
#include <vector>

int main() {
    int r1, c1, r2, c2;
    std::cout << "Enter rows and columns of first matrix: ";
    std::cin >> r1 >> c1;
    std::cout << "Enter rows and columns of second matrix: ";
    std::cin >> r2 >> c2;

    if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0) {
        std::cout << "Matrix dimensions must be positive.\n";
        return 1;
    }

    if (c1 != r2) {
        std::cout << "Matrix multiplication not possible: columns of first matrix ("
                  << c1 << ") must equal rows of second matrix (" << r2 << ").\n";
        return 1;
    }

    std::vector<std::vector<int>> A(r1, std::vector<int>(c1));
    std::vector<std::vector<int>> B(r2, std::vector<int>(c2));
    std::vector<std::vector<int>> C(r1, std::vector<int>(c2, 0));

    std::cout << "Enter elements of first matrix (" << r1 << "x" << c1 << "):\n";
    for (int i = 0; i < r1; ++i) {
        for (int j = 0; j < c1; ++j) {
            std::cin >> A[i][j];
        }
    }

    std::cout << "Enter elements of second matrix (" << r2 << "x" << c2 << "):\n";
    for (int i = 0; i < r2; ++i) {
        for (int j = 0; j < c2; ++j) {
            std::cin >> B[i][j];
        }
    }

    for (int i = 0; i < r1; ++i) {
        for (int j = 0; j < c2; ++j) {
            for (int k = 0; k < c1; ++k) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    std::cout << "Resultant Matrix (" << r1 << "x" << c2 << "):\n";
    for (int i = 0; i < r1; ++i) {
        for (int j = 0; j < c2; ++j) {
            std::cout << C[i][j] << (j + 1 < c2 ? ' ' : '\n');
        }
    }

    return 0;
}
