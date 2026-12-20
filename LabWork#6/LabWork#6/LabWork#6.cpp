
#include <iostream>
#include <cstring>

using namespace std;

bool isDigit(char c)
{
    return c >= '0' && c <= '9';
}

bool isLetterOrDigit(char c)
{
    return (c >= 'a' && c <= 'z') ||
        (c >= 'A' && c <= 'Z') || isDigit(c);
}

int checkNumber(char st[], int start, int n)
{
    int i = start;
    int k = 0;

    if (st[i] == '+' || st[i] == '-')
        i++;

    while (i < n && isDigit(st[i]))
    {
        i++;
        k++;
    }

    if (i < n && (st[i] == '.' || st[i] == ','))
    {
        i++;

        while (i < n && isDigit(st[i]))
        {
            i++;
            k++;
        }
    }

    if (k == 0)
        return -1;

    if (i >= n || (st[i] != 'e' && st[i] != 'E'))
        return -1;

    i++;

    if (i < n && (st[i] == '+' || st[i] == '-'))
        i++;

    int p = 0;

    while (i < n && isDigit(st[i]))
    {
        i++;
        p++;
    }

    if (p == 0)
        return -1;

    if (i < n && isLetterOrDigit(st[i]))
        return -1;

    return i;
}

int main()
{
    char st[500], sl[100];
    int i, j, n, k = 0, count = 0;

    cout << "Vvedite stroku:" << endl;
    cin.getline(st, 500);

    n = strlen(st);

    for (i = 0; i < n; i++)
    {
        if (st[i] == '+' || st[i] == '-' ||
            isDigit(st[i]) || st[i] == '.' || st[i] == ',')
        {
            if (i > 0 && isLetterOrDigit(st[i - 1]))
                continue;

            j = checkNumber(st, i, n);

            if (j != -1)
            {
                k = 0;

                for (int t = i; t < j; t++)
                {
                    sl[k] = st[t];
                    k++;
                }

                sl[k] = '\0';

                cout << "Found number: " << sl << endl;

                count++;
                i = j - 1;
            }
        }
    }

    if (count == 0)
        cout << "Numbers not found" << endl;

    return 0;
}
