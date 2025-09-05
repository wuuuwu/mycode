#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--)
    {
        int n, m, V;
        cin >> n >> m >> V;
        vector<int> g(n);
        for (int i = 0; i < n; ++i)
        {
            cin >> g[i];
        }

        vector<vector<int>> dp(m + 1, vector<int>(V + 1, 0));
        dp[0][0] = 1;

        for (int cost : g)
        {
            for (int i = 1; i <= m; ++i)
            {
                for (int j = cost; j <= V; ++j)
                {
                    dp[i][j] = (dp[i][j] + dp[i - 1][j - cost]) % MOD;
                }
            }
        }

        int ans = 0;
        for (int j = 0; j <= V; ++j)
        {
            ans = (ans + dp[m][j]) % MOD;
        }
        cout << ans << '\n';
    }

    return 0;
}