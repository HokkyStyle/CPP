#ifndef LABS_H
#define LABS_H

#include <iostream>
#include <fstream>
#include <string>
#include <cmath>
#include <iomanip>

// Lab 1
double heronSquare(double a, double b, double c);

// Lab 2
struct CreditResult {
    double monthPay;
    double fullSum;
    double extra;
};

CreditResult calcCredit(double sum, int years, double proc);

// Lab 3
int cntDivisible(int n, int k);
std::string convertStr(const std::string& s);

// Lab 4
struct Triangle {
    int num;
    double a, b, c;
};

struct Circle {
    int num;
    double r;
};

void getAreas(const std::string& from, const std::string& to);

// Lab 5
struct Student {
    std::string fio;
    int age;
    std::string grp;
};

void print(int x);
void print(double x);
void print(char x);
void print(const std::string& x);
void print(int* arr, int sz);
void print(int (*mat)[3], int rows, int cols);
void print(Student* arr, int sz);

#endif