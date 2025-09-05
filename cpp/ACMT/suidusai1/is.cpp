#include <bits/stdc++.h>
using namespace std;
#define int long long
#define Tsq ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
const int N = 2e4 + 10;
const int mod = 1e9 + 7;
int f[N], n, m, ss, t;
void init()
{
    for (int i = 0; i < N; i++)
    {
        f[i] = i;
    }
}
int find(int x)
{
    if (f[x] == x)
        return x;
    else
    {
        return find(f[x]);
    }
}
void unit(int x, int y)
{
    if (find(x) == find(y))
    {
        return;
    }
    else
    {
        f[find(x)] = find(y);
    }
}
struct node
{
    int u, v, w;
} s[N];
bool cmp(node a, node b)
{
    return a.w < b.w;
}
void solve()
{
    cin >> n >> m >> ss >> t;
    init();
    for (int i = 0; i < m; i++)
    {
        cin >> s[i].u >> s[i].v >> s[i].w;
    }
    sort(s, s + m, cmp);
    int ans = 0;
    for (int i = 0; i < m; i++)
    {
        if (find(ss) == find(t))
            break;
        unit(s[i].u, s[i].v);
        ans = s[i].w;
    }
    cout << ans << endl;
}
signed main()
{
    Tsq;
    solve();
    return 0;
}