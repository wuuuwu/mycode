#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
typedef __int128 lll;
const int N = 1e6;
const int mod = 998244353;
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
    int n;
    cin >> n;
    // int x = 1;
    // if (n <= 1000000)
    //     for (int i = 1; i <= n; i++)
    //     {
    //         x = ((x % mod) * (i % mod)) % mod;
    //     }
    // else
    // {
    //     for (int i = 1000000; i <= n; i++)
    //     {
    //         x = ((x % mod) * (i % mod)) % mod;
    //     }
    // }
    // cout << ((x % mod) * (373341033 % mod)) % mod;
    cout << 2 * n % mod;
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