#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define Toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0), cout.tie(0);
const int N = 2e5 + 5;
using namespace std;

void solve()
{
    int n, m;
    cin >> n >> m;
    int ans = 0;
    ans += (m + 1) / 2;
    int cnt = n - 15 * ans + 4 * m;
    if (cnt > 0)
        ans += (cnt + 14) / 15;
    cout << ans << endl;
}

signed main()
{
    Toffee;
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}