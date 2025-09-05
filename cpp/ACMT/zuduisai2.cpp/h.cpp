#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define end '\n'
// #define int long long
const int N = 2e5 + 10;
const int mod = 1000000007;
double dp[630][630];
void solve()
{
    int n;
    cin >> n;
    n = n / 2;
    for (int i = 2; i <= n; i++) // 必须要从2开始，因为只剩下
    {
        dp[0][i] = 1;
        dp[i][0] = 1;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            dp[i][j] = 0.5 * (dp[i][j - 1] + dp[i - 1][j]);
        }
    }
    printf("%.4lf", dp[n][n]);
    // cout << setprecision(4) << dp[n][n];
}

signed main()
{
    // toffee;
    int t;
    t = 1;
    while (t--)
    {
        solve();
    }
    return 0;
}