#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define close ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
const int N = 1e5 + 10;
int B;  // 分块阈值，用于优化查询效率
int a[N]; // 存储原始数组

void solve()
{
    int n;
    cin >> n;
    B = sqrt(n);  // 确定分块阈值，平衡预处理和查询时间
    
    // dp[i][k] 表示从位置i出发，每次增加a[i]+k，直到超过n的操作次数
    vector<vector<int>> dp(n + 1, vector<int>(B + 1, 0));
    
    // 输入数组a
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    
    // 预处理k≤B的所有情况
    for (int i = 1; i <= B; i++)
    {
        dp[n][i] = 1;  // 当p=n时，无论k为多少，再操作一次就会超过n
    }
    
    // 从后向前递推计算dp数组
    for (int i = n - 1; i >= 1; i--)
    {
        for (int j = B; j >= 1; j--)
        {
            // 如果当前位置i加上a[i]和j后超过n，操作次数为1
            if (i + a[i] + j > n)
            {
                dp[i][j] = 1;
            }
            // 否则，操作次数等于目标位置的操作次数加1
            else
            {
                dp[i][j] = dp[i + a[i] + j][j] + 1;
            }
        }
    }
    
    int q;
    cin >> q;
    while (q--)
    {
        int p, k;
        cin >> p >> k;
        int ans = 0;
        // 当k较大时（k≥B），直接模拟操作过程
        if (k >= B)
        {
            while (p <= n)
            {
                p = p + a[p] + k;
                ++ans;
            }
        }
        // 当k较小时（k<B），直接使用预处理结果
        else
        {
            ans = dp[p][k];
        }
        cout << ans << endl;
    }
}

signed main()
{
    close;
    solve();
    return 0;
}