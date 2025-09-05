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
const int N = 1e5 + 10;
const int mod = 1000000007;
void solve()
{
    int n, m, k, ans = 0;
    cin >> n >> m >> k;
    int lie = 0;
    lie = k / n;
    if (k % n != 0)
    {
        lie++;
    }
    int chai = m - lie + 1;
    if (lie % chai == 0)
    {
        ans = lie / chai;
    }
    else
    {
        ans = lie / chai + 1;
    }
    cout << ans << endl;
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