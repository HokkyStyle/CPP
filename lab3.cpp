#include "labs.h"

int cntDivisible(int n, int k) {
    int cnt = 0;
    for (int i = k; i <= n; i += k) cnt++;
    return cnt;
}

std::string convertStr(const std::string& s) {
    std::string res;
    int sum = 0;

    for (int i = 0; i < (int)s.length(); i++) {
        char c = s[i];
        if (c >= 'a' && c <= 'z') {
            c = c - 32;
        }
        res += c;
        if (c >= '0' && c <= '9') {
            sum += c - 48;
        }
    }

    char buf[20];
    sprintf(buf, "%d", sum);
    res += "_";
    res += buf;

    return res;
}