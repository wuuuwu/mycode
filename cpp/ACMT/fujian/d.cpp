#include <bits/stdc++.h>
#define int long long
using namespace std;
int x, y;
// int a[202][202];
signed main()
{
    int t;
    cin >> t;
    while (t--)
    {

        cin >> x >> y;

        int a[x + 2][y + 2];
        for (int i = 0; i < x + 2; i++)
        {
            for (int j = 0; j < y + 2; j++)
            {
                if (i == 0 || i == x + 1 || j == 0 || j == y + 1)
                    a[i][j] = 0;
            }
        }

        for (int i = 1; i < x + 1; i++)
        {
            for (int j = 1; j < y + 1; j++)
            {
                cin >> a[i][j];
            }
        }
        int max = 0;
        for (int i = 1; i < x + 1; i++)
        {
            for (int j = 1; j < y + 1; j++)
            {
                int sum = 0;
                sum += a[i][j];

                for (int k = 1;; k++)
                {
                    int l = i + k, r = j + k;
                    if (l <= x + 1 && r <= y + 1)
                    {
                        sum += a[l][r];
                    }
                    l = i - k, r = j - k;
                    if (l >= 0 && r >= 0)
                    {
                        sum += a[l][r];
                    }
                    l = i - k, r = j + k;
                    if (l >= 0 && r <= y + 1)
                    {
                        sum += a[l][r];
                    }
                    l = i + k, r = j - k;
                    if (l <= x + 1 && r >= 0)
                    {
                        sum += a[l][r];
                    }
                }
                if (sum > max)
                {
                    max = sum;
                }
            }
        }
        cout << max << '\n';
    }
}