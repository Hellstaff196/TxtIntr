#include <iostream>
#include <cmath>
#include <string>
#include <unistd.h>
#include <cstdlib>
#include <cstring>

using namespace std;

void h() {
    cout << "Как использовать: ./calculator [-s или -c] [-r или -g] [значение] " << endl;
    cout << "Первый флаг: -s - синус, -с - косинус" << endl;
    cout << "Второй флаг: -r - радианы, -g - градусы" << endl;
    cout << "Последнее: цифра" << endl;
    cout << "Пример: ./calculator -s -g 60" << endl;
}
int main(int argc, char *argv[]) {
    if (argc < 4) {
        h();
        return 0;
    }
    double z = 0;
    int opt;
    while ((opt = getopt(argc, argv, "scrg")) != -1) {
        if (strcmp(argv[1], "-s") == 0) {
            z = atof(argv[3]);
            if (strcmp(argv[2], "-r") == 0) {
                cout << "Синус (в радианах): " << sin(z) << endl;
                break;
            } else if (strcmp(argv[2], "-g") == 0) {
                cout << "Синус (в градусах): " << sin(z * M_PI / 180) << endl;
                break;
            } else {
                h();
                return 0;
            }
        }
        if (strcmp(argv[1], "-c") == 0) {
            z = atof(argv[3]);
            if (strcmp(argv[2], "-r") == 0) {
                cout << "Косинус (в радианах): " << cos(z) << endl;
                break;
            } else if (strcmp(argv[2], "-g") == 0) {
                cout << "Косинус (в градусах): " << cos(z * M_PI / 180) << endl;
                break;
            } else {
                h();
                return 0;
            }
        } else {
        	h();
            return 0;
        }
    }
    return 0;
}
