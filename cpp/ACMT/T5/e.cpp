#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll maxn = 5e5;
// 三维动态规划数组
// dp[i][j][k] 表示考虑前 i 个数，当前子序列的某种加权和对 3 取模的结果为 j，
// 且当前子序列元素和对 3 取模的结果为 k 的方案数
ll dp[maxn + 10][3][3];

void solve()
{
    ll n;
    // 读取数组的长度
    cin >> n;
    // 定义一个长度为 n + 1 的向量 a 来存储数组元素，索引从 1 开始
    vector<ll> a(n + 1);
    // 初始化 dp 数组，将所有元素置为 0
    memset(dp, 0, sizeof(dp));
    // 读取数组元素
    for (ll i = 1; i <= n; i++)
    {
        cin >> a[i];
        // 只考虑第 i 个数时，加权和为 0，元素和对 3 取模结果为 a[i] % 3 的方案数加 1
        dp[i][0][a[i] % 3]++;
    }
    // 动态规划的核心部分，进行状态转移
    for (ll i = 1; i <= n; i++)
        // 枚举前 i - 1 个数的加权和对 3 取模的结果
        for (ll j = 0; j < 3; j++)
            // 枚举前 i - 1 个数的元素和对 3 取模的结果
            for (ll k = 0; k < 3; k++)
            {
                // 状态转移方程
                // 考虑前 i 个数的状态可以由前 i - 1 个数的状态转移而来
                // (j + (a[i] * k)) % 3 表示加入第 i 个数后的加权和对 3 取模的结果
                // (k + a[i]) % 3 表示加入第 i 个数后的元素和对 3 取模的结果
                dp[i][(j + (a[i] * k)) % 3][(k + a[i]) % 3] += dp[i - 1][j][k];
            }
    // 用于存储最终的答案
    ll ans = 0;
    // 统计所有加权和对 3 取模结果为 0 的方案数
    for (ll i = 1; i <= n; i++)
        for (ll j = 0; j < 3; j++)
            ans += dp[i][0][j];
    cout << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    solve();
    return 0;
}
// memset(dp,0,sizeof(dp));