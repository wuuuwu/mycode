#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        int x[b];
        for (int i = 0; i < b; i++)
            x[i] = 0;
        string pre[a];
        for (int i = 0; i < a; i++)
        {
            cin >> pre[i];
            for (int j = 0; j < b; j++)
            {

                x[j] += pre[i][j];
            }
        }
        int cz = 0;
        for (int i = 0; i < a; i++)
        {
            for (int j = 0; j < b; j++)
            {
                cz += abs(pre[i][j] - x[j] / a);
            }
        }
        cout << cz << '\n';
    }
}