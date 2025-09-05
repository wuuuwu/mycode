#include <bits/stdc++.h>
#define int long long
const int MAX = 1e9;
using namespace std;

signed main()
{
    int x[MAX];
    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        memset(x, 0, sizeof(x));
        for (int i = 0; i < a; i++)
        {
            int temp;
            cin >> temp;
            x[temp]++;
        }
        int l = 0, r = 0;
        int chang = 0;
        int maxl = 0, maxr = 0;
        for (int i = 0; i <= MAX; i++)
        {
            if (x[i] >= b)
                l = i;
            for (int j = i; j <= MAX; j++)
            {
                if (x[j] >= b)
                {
                    r = j;
                    if (r - l > chang)
                    {
                        chang = r - l;
                        maxl = l;
                        maxr = r;
                    }
                }
                else
                {
                    i = j;
                    break;
                }
            }
        }
        if (maxl == 0 && maxr == 0)
            cout << "-1" << endl;
        else
            cout << maxl << " " << maxr << endl;
    }
}