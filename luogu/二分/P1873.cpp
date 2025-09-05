#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
typedef __int128 lll;
const int N = 1e6 + 10;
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
int l, r, sum;
int a[N];
void solve()
{
    int n, m, lest = 0;
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        lest = max(lest, a[i]);
    }
    r = lest;
    while (l <= r)
    {
        int mid = (l + r) >> 1;
        // cout << mid << endl;
        sum = 0;
        for (int i = 0; i < n; i++)
        {
            if (a[i] - mid > 0)
            {
                sum += a[i] - mid;
            }
        }
        if (sum >= m)
        {
            l = mid + 1;
            // r = mid - 1;
        }
        if (sum < m)
        {
            // l = mid + 1;
            r = mid - 1;
        }
    }
    cout << r;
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