#include "labs.h"

void getAreas(const std::string& from, const std::string& to) {
    using namespace std;

    ifstream fin(from);
    ofstream fout(to);
    if (!fin.is_open() || !fout.is_open()) return;

    char line[256];
    while (fin.getline(line, 256)) {
        string s(line);
        if (s.find("Треугольник") != string::npos) {
            Triangle tr;
            int id;
            double a, b, c;
            sscanf(line, "Треугольник %d", &id);
            tr.num = id;
            tr.a = 0; tr.b = 0; tr.c = 0;

            while (fin.getline(line, 256)) {
                if (strstr(line, "Стороны a")) {
                    sscanf(line, "Стороны a = %lf", &tr.a);
                } else if (strstr(line, "Стороны b")) {
                    sscanf(line, "Стороны b = %lf", &tr.b);
                } else if (strstr(line, "Стороны c")) {
                    sscanf(line, "Стороны c = %lf", &tr.c);
                } else if (strstr(line, "Окружность") != NULL) {
                    ungetc('\n', fin);
                    break;
                } else if (strstr(line, "Радиус") != NULL) {
                    ungetc('\n', fin);
                    break;
                }
            }

            double p = (tr.a + tr.b + tr.c) / 2;
            double area = sqrt(p * (p - tr.a) * (p - tr.b) * (p - tr.c));
            fout << "Треугольник " << tr.num << " площадь = " << area << "\n";

            if (strstr(line, "Окружность") != NULL || strstr(line, "Радиус") != NULL) {
                fin.seekg(-(int)strlen(line) - 1, ios::cur);
            }
        }
        else if (s.find("Окружность") != string::npos) {
            Circle c;
            sscanf(line, "Окружность %d", &c.num);
            c.r = 0;

            while (fin.getline(line, 256)) {
                if (strstr(line, "Радиус r")) {
                    sscanf(line, "Радиус r = %lf", &c.r);
                    break;
                }
            }

            double area = 3.14159265 * c.r * c.r;
            fout << "Окружность " << c.num << " площадь = " << area << "\n";
        }
    }

    fin.close();
    fout.close();
}