#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 10010;
const int mod = 1e5 + 3;
int f[505][N], n, c; // 背包的总容量，即背包一开始所具有的最大承载量。

struct Node
{
    int d, s;
    int id;
} a[N];

bool cmp(const Node a, const Node b)
{
    return (a.d - a.s) > (b.d - b.s);
}

void solve()
{
    cin >> n >> c;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i].d >> a[i].s;
        a[i].id = i;
    }
    sort(a + 1, a + n + 1, cmp);

    for (int i = 1; i <= n; i++)
    {
        for (int j = c; j >= 0; j--)
        {
            f[i][j] = f[i - 1][j]; // 不拿第i个物品
            if (c - (j - a[i].s) < a[i].d)
                continue;
            if (j < a[i].s)
                continue;
            f[i][j] = max(f[i - 1][j], f[i - 1][j - a[i].s] + 1);
        }
    }
    int maxd = 0, v = 0;
    for (int i = 0; i <= c; i++)
    {
        if (f[n][i] > maxd)
        {
            maxd = f[n][i];
            v = i;
        }
    }
    cout << f[n][v] << "\n";
    if (f[n][v] == 0)
        return;

    int q[N];
    int cnt = 0;
    for (int i = n; i >= 1; i--)
    {
        if (f[i][v] == f[i - 1][v - a[i].s] + 1)
        {
            q[++cnt] = a[i].id;
            v -= a[i].s;
        }
        if (v < 0)
        {
            break;
        }
    }
    for (int i = cnt; i >= 1; i--)
    {
        cout << q[i] << "  ";
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int k = 1;
    while (k--)
    {
        solve();
    }
    return 0;
}