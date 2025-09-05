#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define end '\n'
#define int long long
const int N = 2e5 + 10;
const int mod = 1000000007;
double dp[410][410];
void solve()
{
    int n, k;
    cin >> n >> k;
    dp[0][0] = 1;
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            if (j < n)
            {
                dp[i + 1][j] += 0.5 * dp[i][j];
                dp[i + 1][j + 1] += 0.5 * dp[i][j];
            }
            else
            {
                dp[i + 1][j] += 0.5 * dp[i][j];
                dp[i + 1][j - 1] += 0.5 * dp[i][j];
            }
        }
    }
    double ans = 0;
    for (int j = 0; j <= n; j++)
    {
        ans += j * dp[k][j];
    }
    cout << fixed << setprecision(6) << ans;
}

signed main()
{
    toffee;
    int t;
    t = 1;
    while (t--)
    {
        solve();
    }
    return 0;
}