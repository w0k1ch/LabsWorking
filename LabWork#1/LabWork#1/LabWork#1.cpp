#include <iostream>
#include <cmath>
#include <clocale>
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    double x = 2.0, y = 1.0, z = 1.0;
    double a, b, c, h;

    a = pow(x, 2 * y) + exp(y - 1);
    b = 1 + x * fabs(y - tan(z));
    c = 10 * pow(x, 1 / 3.) - log(z);
    h = a / b + c;

    cout << "Result h = " << h << endl;
    return 0;
}
