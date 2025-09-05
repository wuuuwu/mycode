#include <bits/stdc++.h>
using namespace std;

signed main()
{
    int n;
    cin >> n;
    while (n--)
    {
    A:
        char a[10][10];
        for (int i = 0; i < 10; i++)
        {
            for (int j = 0; j < 10; j++)
            {
                if (i == 0 || i == 9 || j == 0 || j == 9)
                    a[i][j] = '.';
            }
        }
        for (int i = 1; i < 9; i++)
        {
            for (int j = 1; j < 9; j++)
            {

                cin >> a[i][j];
            }
            getchar();
        }

        for (int i = 1; i < 10; i++)
        {
            for (int j = 1; j < 10; j++)
            {
                if (a[i][j] == '#' && a[i - 1][j - 1] == '#' && a[i - 1][j + 1] == '#' && a[i + 1][j - 1] == '#' && a[i + 1][j + 1] == '#')
                {
                    cout << i << ' ' << j << '\n';
                    goto A;
                }
            }
        }
    }
}