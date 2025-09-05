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
// inv 取逆  //使用条件，p需要时质数；
//(a  /  b) % p =  (a * inv(b) ) % p = (a % p * inv(b) % p) % p
int inv[N]; // 求逆元
int a[130][130];
int pre[130][130];
void solve()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }
    pre[0][0] = a[0][0];
    for (int i = 1; i < n; i++)
    {
        pre[0][i] = a[0][i];
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j < n; j++)
        {
            pre[j][i] = pre[j - 1][i] + a[j][i];
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j < n; j++)
        {
            pre[i][j] = pre[i][j - 1] + pre[i][j];
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << pre[i][j] << " ";
        }
        cout << endl;
    }
    int v = -999999999;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            for (int k = 0; k < n; k++)
            {
                for (int l = 0; l < n; l++)
                {
                    if (k < i || l < j)
                    {
                        continue;
                    }
                    else if (v < (pre[k][l] - pre[i][j]))
                    {
                        v = pre[k][l] + pre[i][j] - pre[k][j] - pre[i][l];
                    }
                }
            }
        }
    }
    cout << v;
}

signed main()
{
    toffee;
    int t = 1;
    // cin >> t;

    while (t--)
    {
        solve();
    }
    return 0;
}