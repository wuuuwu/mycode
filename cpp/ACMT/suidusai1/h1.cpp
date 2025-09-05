#include <bits/stdc++.h>
#define int long long
#define endl '\n'
const int N = 2e5 + 5;
using namespace std;
int a[N];

int dp[31][20001];
int wu[31];
void solve()
{
    int v, n;
    cin >> v >> n;

    for (int i = 1; i <= n; i++)
        cin >> wu[i];

    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= v; j++)
        {
            if (j - wu[i] < 0)
                dp[i][j] = dp[i - 1][j];
            else
                dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - wu[i]] + wu[i]);
        }
    }
    cout << v - dp[n][v] << endl;
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}