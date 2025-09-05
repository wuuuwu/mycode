#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
#define PI acos(-1.0)
const int inf = 0x3f3f3f3f;
const int INF = 0x3f3f3f3f3f3f3f3f;
typedef __int128 lll;
const int N = 2e5 + 10;
const int mod = 1000000007;
// 如果 a >= b, (a - b) >> 31 为 0，否则为 -1
int max(int a, int b) { return (b & ((a - b) >> 31)) | (a & (~(a - b) >> 31)); }
int min(int a, int b) { return (a & ((a - b) >> 31)) | (b & (~(a - b) >> 31)); }
int Abs(int n)
{
    return (n ^ (n >> 31)) - (n >> 31);
    /* n>>31 取得 n 的符号，若 n 为正数，n>>31 等于 0，若 n 为负数，n>>31 等于 -1
      若 n 为正数 n^0=n, 数不变，若 n 为负数有 n^(-1)
      需要计算 n 和 -1 的补码，然后进行异或运算，
      结果 n 变号并且为 n 的绝对值减 1，再减去 -1 就是绝对值 */
}

void solve()
{
    int n, k;
    cin >> n >> k;
    int dp[n + 1][k + 1], a[n + 1][k + 1];
    for (int j = 0; j < n; j++)
    {
        for (int g = 0; g < k; g++)
        {
            cin >> a[j][g];
            dp[j][g] = 0;
        }
    }
    int maxx = 0;
    int xx, yy;
    for (int i = 1; i < k; i++)
    {
        dp[0][i] = a[0][i];
        for (int j = 0; j < n;)
        {
            for (int g = i; g < k;)
            {
                // dp[j][g] = max(dp[j - 1][g], dp[j - 1][g - 1]);
                dp[j + 1][g] = dp[j][g] + a[j + 1][g];
                dp[j + 1][g + 1] = dp[j][g] + a[j + 1][g + 1];
                int a1 = dp[j + 1][g], a2 = dp[j + 1][g + 1];
                if (a1 >= a2)
                {
                    j++;
                    xx = j;
                }
                else
                {
                    g++;
                    j++;
                    xx = j;
                    yy = g;
                }
            }
        }
        maxx = max(dp[n - 1][yy], maxx);
    }
    // cout << "fuck" << endl;
    cout << maxx << endl;
}

signed main()
{
    toffee;
    int t = 1;
    cin >> t;

    while (t--)
    {
        solve();
    }
    return 0;
}