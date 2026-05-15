#include "labs.h"

double heronSquare(double a, double b, double c) {
    double p = (a + b + c) / 2;
    double res = p * (p - a) * (p - b) * (p - c);
    if (res < 0) return -1;
    return sqrt(res);
}