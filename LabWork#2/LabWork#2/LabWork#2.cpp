
#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double x, y, f, b, a;
    int k;

    cout << "Vvedite x: ";
    cin >> x;

    cout << "Vvedite y: ";
    cin >> y;

    cout << "Viberite f: 1 - sh(x), 2 - x^2, 3 - exp(x): ";
    cin >> k;

    switch (k)
    {
    case 1:
        f = sinh(x);
        break;

    case 2:
        f = pow(x, 2);
        break;

    case 3:
        f = exp(x);
        break;

    default:
        cout << "Ne vuibrana funkciya";
        return 1;
    }

    if (y == 0)
    {
        cout << "Oshibka: y ne dolzhen byt raven 0";
        return 1;
    }

    a = x / y;

    if (a < 0)
    {
        b = pow(pow(f, 2) + y, 3);
    }
    else if (a > 0)
    {
        if (f == 0)
        {
            cout << "Oshibka: logarifm ne opredelen";
            return 1;
        }

        b = log(fabs(f / y)) + a;
    }
    else
    {
        b = pow(fabs(sin(y)), 1.0 / 3.0);
    }

    cout << "f(x) = " << f << endl;
    cout << "RESULT = " << b << endl;

    return 0;
}
