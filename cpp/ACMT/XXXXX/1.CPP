#include <bits/stdc++.h>
using namespace std;
signed main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int cnt = 0;
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        if (b > a)
            cnt++;
        if (c > a)
            cnt++;
        if (d > a)
            cnt++;
        cout << cnt << endl;
    }
}