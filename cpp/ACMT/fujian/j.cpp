#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        int x1, x2;
        if (b == 0)
        {
            if (a % 15 == 0)
            {
                cout << a / 15 << endl;
                continue;
            }

            else
            {
                cout << a / 15 + 1 << endl;
                continue;
            }
        }
        if (b % 2 == 0)
        {
            x2 = b / 2;
            if (a - x2 * 7 > 0)
            {
                x1 = (a - x2 * 7) / 15 + 1;
            }
            else
            {
                x1 = 0;
            }

            cout << x1 + x2 << endl;
        }
        else
        {
            x2 = b / 2 + 1;
            if (a - (b / 2) * 7 - 11 > 0)
            {
                x1 = (a - (b / 2) * 7 - 11) / 15 + 1;
            }
            else
            {
                x1 = 0;
            }
            cout << x1 + x2 << endl;
        }
    }
}