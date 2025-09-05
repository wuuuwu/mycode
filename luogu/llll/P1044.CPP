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
int f[20][20];
void solve()
{
    int n;
    cin >> n;
    for (int i = 0; i <= n; i++)
    {
        f[i][0] = 1; // 因为i已经初始化好了，所以下面for循环的内层是i，这样就可以有值可以转移
    }
    for (int j = 1; j <= n; j++)
    {
        for (int i = 0; i <= n; i++)
        {
            if (i >= 1)
            {
                f[i][j] = f[i - 1][j] + f[i + 1][j - 1];
            }
            else
            {
                f[i][j] = f[i + 1][j - 1];
            }
        }
    }
    cout << f[0][n];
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