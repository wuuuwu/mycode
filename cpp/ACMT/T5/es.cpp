#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll maxn = 5e5;
ll dp[maxn + 10][3][3]; // 第i个数  // 第i个数的重量 p // 第i个数前面的累加 sum
ll ans = 0;
void dfs()
{
    ll n;
    cin >> n;
    vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++)
    {
        cin >> a[i];
        dp[i][0][a[i] % 3]++;
    }
    for (ll i = 1; i <= n; i++)
        for (ll j = 0; j < 3; j++)
            for (ll k = 0; k < 3; k++)
                dp[i][(j + (a[i] * k)) % 3][(k + a[i]) % 3] += dp[i - 1][j][k];
    for (ll i = 1; i <= n; i++)
        for (ll j = 0; j < 3; j++)
            ans += dp[i][0][j];
    cout << ans << "\n";
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    dfs();
    return 0;
}