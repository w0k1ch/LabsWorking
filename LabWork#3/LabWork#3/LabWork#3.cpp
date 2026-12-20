
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double a = 0.1, b = 1.0, h, x;
    double y, s, p;
    int n = 100, i;

    h = (b - a) / 10;
    x = a;

    do
    {
        p = s = 1;

        for (i = 1; i <= n; i++)
        {
            p *= 2 * x / i;
            s += p;
        }

        y = exp(2 * x);

        cout << fixed << setprecision(6);
        cout << setw(12) << x
            << setw(15) << y
            << setw(15) << s << endl;

        x += h;

    } while (x <= b + h / 2);

    return 0;
}
