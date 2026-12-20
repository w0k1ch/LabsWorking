
#include <iostream>
using namespace std;

int main()
{
    int n, m;

    cout << "Vvedite kolichestvo strok: ";
    cin >> n;

    cout << "Vvedite kolichestvo stolbcov: ";
    cin >> m;

    if (n <= 0 || m <= 0)
    {
        cout << "Oshibka: nevernye razmery!";
        return 0;
    }

    int** a = new int* [n];

    for (int i = 0; i < n; i++)
    {
        a[i] = new int[m];
    }

    cout << "Vvedite elementi matricy:" << endl;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> a[i][j];
        }
    }

    int* sum = new int[n];

    for (int i = 0; i < n; i++)
    {
        sum[i] = 0;

        for (int j = 0; j < m; j++)
        {
            sum[i] += a[i][j];
        }
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (sum[i] > sum[j])
            {
                int temp = sum[i];
                sum[i] = sum[j];
                sum[j] = temp;

                int* p = a[i];
                a[i] = a[j];
                a[j] = p;
            }
        }
    }

    cout << "\nSorted matrix:" << endl;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << a[i][j] << "\t";
        }

        cout << " Sum = " << sum[i] << endl;
    }

    for (int i = 0; i < n; i++)
    {
        delete[] a[i];
    }

    delete[] a;
    delete[] sum;

    return 0;
}
f