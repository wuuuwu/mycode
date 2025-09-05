#include <bits/stdc++.h>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
const int N = 2e5 + 10;
__int128 mod = 1000000000000000000 + 31;
const double pi = acos(-1);
const int inf = LLONG_MAX / 2;
using namespace std;

__int128 qpow(__int128 a, __int128 b, __int128 m = mod)
{
    __int128 result = 1;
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
    int n, a, b;
    cin >> n >> a >> b;
    b *= 2;
    if (n == 1)
    {
        b /= 2;
        cout << a + b << endl;
        return;
    }

    int ans = 0;
    if (n % 2 == 0)
    {
        ans = (a + b) / n;
    }
    else if (n % 2 == 1)
    {
        int x = 1;
        int y = (n - 1);
        int alr = min(b / y, a / x);
        ans += alr;
        a -= alr * x;
        b -= alr * y;
        // cout<<alr<<endl;
        // cout<<a<<" "<<b<<endl;
        int u = b / (n + 1);
        ans += u;
        b -= u * (n + 1);
        ans += (a + b) / n;
    }
    cout << ans << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    cin >> t;
    while (t--)
        solve();
    return 0;
}
