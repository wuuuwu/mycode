#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
#define itn long long
#define PI acos(-1.0)
const int inf = 0x3f3f3f3f;
const int INF = 0x3f3f3f3f3f3f3f3f;

void solve()
{
    int n, m;
    cin >> n >> m;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    itn ans = 0;
    for (int i = 1; i < n - 1; i = i + 2)
    {
        int cha1 = a[i] + a[i - 1] - m;

        // if()
        if (cha1 >= 0 && cha1 <= a[i])
        {
            a[i] = a[i] - cha1;
            ans += cha1;
            // cout << cha1 << endl;
        }
        if (cha1 >= 0 && cha1 > a[i])
        {
            ans += a[i];
            a[i] = 0;
            ans += a[i - 1] - m;
            a[i - 1] = m;

            // cout << a[i - 1] - m << endl;
        }
        // cout << 666 << endl;
        int cha2 = a[i] + a[i + 1] - m;
        if (cha2 >= 0 && cha2 <= a[i])
        {
            a[i] = a[i] - cha2;
            ans += cha2;
            // cout << cha2 << endl;
        }
        if (cha2 >= 0 && cha2 > a[i])
        {
            // cout << 677 << endl;
            ans += a[i];
            a[i] = 0;
            ans += a[i + 1] - m;
            a[i + 1] = m;

            // cout << 888 << endl;
            //  cout << a[i + 1] - m << endl;
        }
    }
    cout << ans;
}

signed main()
{
    toffee;
    int t = 1;
    while (t--)
    {
        solve();
    }
    return 0;
}