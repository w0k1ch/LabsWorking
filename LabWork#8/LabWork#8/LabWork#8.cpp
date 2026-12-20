
#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

typedef double (*uf)(double, double, int&);

void tabl(double, double, double, double, uf);
double y(double, double, int&);
double s(double, double, int&);

int main()
{
    cout << setw(8) << "x"
        << setw(15) << "y(x)"
        << setw(10) << "k" << endl;

    tabl(-0.3, 0.4, 0.1, 0.0001, y);

    cout << endl;

    cout << setw(8) << "x"
        << setw(15) << "s(x)"
        << setw(10) << "k" << endl;

    tabl(-0.3, 0.4, 0.1, 0.0001, s);

    return 0;
}

void tabl(double a, double b, double h, double eps, uf fun)
{
    int k = 0;
    double sum;

    for (double x = a; x < b + h / 2; x += h)
    {
        sum = fun(x, eps, k);

        cout << setw(8) << x
            << setw(15) << sum
            << setw(10) << k << endl;
    }
}

double y(double x, double eps, int& k)
{
    k = 0;
    return 1 / (1 - x);
}

double s(double x, double eps, int& k)
{
    double c, sum;
    int m;

    sum = 0;
    k = 1;

    do
    {
        m = pow(2, k - 1);
        c = m * pow(x, m - 1) / (1 + pow(x, m));
        sum += c;
        k++;
    } while (fabs(c) > eps);

    k--;

    return sum;
}
