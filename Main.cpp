#include "labs.h"

int main() {
    // lab 1
    double s = heronSquare(3, 4, 5);
    std::cout << "Lab 1\n";
    std::cout << "a=3 b=4 c=5\n";
    std::cout << "S=" << s << "\n\n";

    // lab 2
    CreditResult cr = calcCredit(1000000, 15, 12);
    std::cout << "Lab 2\n";
    std::cout << "sum=1000000 years=15 proc=12\n";
    std::cout << "monthPay=" << cr.monthPay << "\n";
    std::cout << "fullSum=" << cr.fullSum << "\n";
    std::cout << "extra=" << cr.extra << "\n\n";

    // lab 3
    std::cout << "Lab 3\n";
    std::cout << "cntDivisible(11,5)=" << cntDivisible(11, 5) << "\n";
    std::cout << "convertStr(\"Hello123\")=" << convertStr("Hello123") << "\n\n";

    // lab 4
    std::cout << "Lab 4\n";
    getAreas("lab4.txt", "lab4_res.txt");

    // lab 5
    std::cout << "\nLab 5\n";
    print(1);
    print(3.14159);
    print('A');
    print(std::string("Hello"));

    int arr1d[3] = {1, 2, 3};
    print(arr1d, 3);

    int arr2d[3][3] = {{1,2,3}, {4,5,6}, {7,8,9}};
    print(arr2d, 3, 3);

    Student st[1];
    st[0].fio = "Иванов Иван Иванович";
    st[0].age = 18;
    st[0].grp = "ПИ-2020";
    print(st, 1);

    return 0;
}