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
        vector<int> xx(a);
        for (int i = 0; i < a; i++)
        {
            cin >> pre[i];
            for (int j = 0; j < b; j++)
            {
                xx[i] += pre[i][j];
            }
        }

        sort(xx.begin(), xx.end());
        vector<int> chaf(a);
        chaf[0] = 0x3f3f3f3f;
        for (int i = 1; i < a; i++)
        {
            chaf[i] = xx[i] - xx[i - 1];
        }
        sort(chaf.begin(), chaf.end());
        cout << chaf[0] << '\n';
    }
}