#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define Toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0), cout.tie(0);
const int N = 2e5 + 5;
using namespace std;
int T, m, x, c[N], h[N], dp[N], sum;
// vector<int> c;
void solve()
{
    cin >> m >> x;
    sum = 0;
    for (int i = 1; i <= m; i++)
        cin >> c[i] >> h[i], sum += h[i]; // 总薪资
    memset(dp, 0xcf, sizeof dp);
    dp[0] = 0;
    for (int i = 1; i <= m; i++)
    {
        for (int j = sum; j >= h[i]; j--)
            if (dp[j - h[i]] >= c[i])
                dp[j] = max(dp[j], dp[j - h[i]] - c[i]);
        for (int j = 0; j <= sum; j++)
            if (dp[j] >= 0)
                dp[j] += x;
    }
    for (int i = sum; i >= 0; i--)
        if (dp[i] >= 0)
        {
            cout << i << "\n";
            break;
        }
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