#include "labs.h"

void print(int x) {
    std::cout << x << "\n";
}

void print(double x) {
    std::cout << std::fixed << std::setprecision(6) << x << "\n";
}

void print(char x) {
    std::cout << x << "\n";
}

void print(const std::string& x) {
    std::cout << x << "\n";
}

void print(int* arr, int sz) {
    for (int i = 0; i < sz; i++) {
        std::cout << arr[i];
        if (i < sz - 1) std::cout << "\t";
    }
    std::cout << "\n";
}

void print(int (*mat)[3], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            std::cout << mat[i][j];
            if (j < cols - 1) std::cout << "\t";
        }
        std::cout << "\n";
    }
}

void print(Student* arr, int sz) {
    for (int i = 0; i < sz; i++) {
        std::cout << arr[i].fio << "\t" << arr[i].age << "\t" << arr[i].grp << "\n";
    }
}