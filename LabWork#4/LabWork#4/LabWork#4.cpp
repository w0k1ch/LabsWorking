
#include <iostream>
using namespace std;

int main()
{
    int a[100], b[100];
    int k, j = 0;

    cout << "Vvedite kolichestvo elementov: ";
    cin >> k;

    for (int i = 0; i < k; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }

    for (int i = 0; i < k; i++)
    {
        if (a[i] < 0)
        {
            b[j] = a[i];
            j++;
        }
    }

    for (int i = 0; i < k; i++)
    {
        if (a[i] >= 0)
        {
            b[j] = a[i];
            j++;
        }
    }

    cout << "\nIshodniy massiv: ";
    for (int i = 0; i < k; i++)
    {
        cout << a[i] << " ";
    }

    cout << "\nNoviy massiv: ";
    for (int i = 0; i < k; i++)
    {
        cout << b[i] << " ";
    }

    cout << endl;

    return 0;
}
