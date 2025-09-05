#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define end '\n'
#define int long long
typedef __int128 lll;
const int N = 1e5 + 10;
const int inf = 2e18 + 7;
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
struct goods
{
    int c, p;
} good[N];

inline bool cmp(goods a, goods b)
{
    if (a.p > b.p)
        return true;
    else
        return false;
}
int f[N];
void solve()
{
    int n, s;
    cin >> n >> s;
    for (int i = 1; i <= n; i++)
    {
        cin >> good[i].c;
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> good[i].p;
    }
    sort(good + 1, good + 1 + n, cmp);
    for (int i = 0; i <= 2555; i++)
    {
        f[i] = inf;
    }
    f[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 2000; j >= 1; j--)
        {
            f[j] = min(f[j], f[j - 1] + good[i].c + (j - 1) * good[i].p);
        }
    }
    int ans;
    for (int i = 2000; i >= 0; i--)
    {
        if (f[i] <= s)
        {
            ans = i;
            break;
        }
    }
    cout << ans;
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