#include "labs.h"

CreditResult calcCredit(double sum, int years, double proc) {
    CreditResult r;
    double rate = proc / 100.0 / 12.0;
    int n = years * 12;

    double powRate = 1;
    for (int i = 0; i < n; i++) powRate *= (1 + rate);

    r.monthPay = sum * rate * powRate / (powRate - 1);
    r.fullSum = r.monthPay * n;
    r.extra = r.fullSum - sum;

    return r;
}