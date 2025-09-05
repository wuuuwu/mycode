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
void solve()
{
    int k, x, y;
    int ans = 0;
    cin >> k >> x >> y;
    if (k == 1)
    {
        cout << x + y << endl;
        return;
    }
    if (k % 2 == 0)
    {
        ans = (x + 2 * y) / k;
        cout << ans << endl;
        return;
    }
    if (k % 2 == 1)
    {
        int num = (k - 1) / 2; // 一个k需要的2的数量
        int u;
        if (num <= y)
        {
            u = min(x, y / num); // 对应1、2一起能凑出几个K
            x -= u;
            y -= u * num;
            if (x > y / num)
            {
                ans = x / k + u;
            }
            else
            {
                ans = y / ((k + 1) / 2) + u;
            }
        }
        if (num > y)
        {
            u = 0;
            ans = (x + y * 2) / k;
        }
        cout << ans << endl;
        // cout << u << endl;
    }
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