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
struct g
{
    int l, r, h;
} a[N];

int cmp(g a, g b)
{
    return a.h > b.h;
}
void solve()
{
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i].l >> a[i].r >> a[i].h;
    }
    int x, y;
    cin >> x >> y;
    sort(a + 1, a + n + 1, cmp);
    // a[n + 2].l = 0, a[n + 2].r = 1e9 + 1, a[n + 2].h = 0;
    for (int i = 1; i <= n; i++)
    {
        if (a[i].l < x && a[i].r > x && a[i].h <= y)
        {
            x = a[i].r;
            y = a[i].h;
        }
    }
    cout << x << endl;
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