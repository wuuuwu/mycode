#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    int n;
    cin >> n;
    while (n--)
    {
        int l;
        cin >> l;
        if (l == 1)
        {
            int x;
            cin >> x;
            cout << "0" << '\n';
            continue;
        }
        int sum = 0;
        int minx = 0x3f3f3f3f;
        for (int i = 0; i < l; i++)
        {
            int x;
            cin >> x;
            sum += x;
            if (x < minx)
                minx = x;
        }
        cout << sum - minx * l << '\n';
    }
}