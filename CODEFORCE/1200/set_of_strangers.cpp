#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
typedef __int128 lll;
const int N = 2e5 + 10;
const int mod = 1000000007;
long long qpow(long long a, long long b, long long m = mod)
{
    long long result = 1;
    a = a % m; // 预处理，确保 a 小于 m
    while (b > 0)
    {
        // 如果 b 是奇数，乘上当前的 a
        if (b & 1)
        {
            result = (result * a) % m;
        }
        // b 减半，a 平方
        b >>= 1;
        a = (a * a) % m;
    }
    return result;
}
int a[710][710], b[500005];
int dx[] = {1, 0, -1, 0}, dy[] = {0, 1, 0, -1};
void solve()
{
    int n, m;
    cin >> n >> m;

    for (int i = 1; i <= n; i++) // 有n行
    {
        for (int j = 1; j <= m; j++) // 有m列
        {
            cin >> a[i][j];
        }
    }
    for (int i = 1; i <= n * m; i++)
        b[i] = 0;

    for (int i = 1; i <= n; i++) // 有n行
    {
        for (int j = 1; j <= m; j++) // 有m列
        {
            int flag = 1;
            for (int k = 0; k < 4; k++)
            {
                int x, y;
                x = i + dx[k];
                y = j + dy[k];
                if (i + dx[k] < 1 || i + dx[k] > n || j + dy[k] < 1 || j + dy[k] > m)
                    continue;
                if (a[i][j] == a[x][y])
                {
                    flag = 2;
                    break;
                }
            }
            b[a[i][j]] = max(b[a[i][j]], flag);
        }
    }
    int sum = 0;
    int maxx = 0;
    for (int i = 1; i <= n * m; i++)
    {
        sum += b[i];
        maxx = max(maxx, b[i]);
    }
    cout << sum - maxx << endl;
}

signed main()
{
    toffee;
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}