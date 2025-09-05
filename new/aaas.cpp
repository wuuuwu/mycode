#include <bits/stdc++.h>
#include <random>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
#define all(x) begin(x), end(x)
#define dbg(x) cout << #x << ": " << x << endl;
#define vdbg(v)           \
    cout << #v << ": ";   \
    for (auto &x : v)     \
        cout << x << " "; \
    cout << endl;
const int N = 1e6 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

void solve()
{
    int n, a, b;
    cin >> n >> a >> b;
    vector<int> gra[n + 1], // 图
        du(n + 1),          // 度数
        ok(n + 1, 1),       // 是否在环上
        vis(n + 1);         // 是否访问

    for (int i = 1; i <= n; i++) // 建图
    {
        int x, y;
        cin >> x >> y;
        gra[x].push_back(y);
        gra[y].push_back(x);
        du[x]++;
        du[y]++;
    }

    queue<int> q; // 存度数为1 的点
    for (int i = 1; i <= n; i++)
    {
        if (du[i] == 1)
        {
            q.push(i);
        }
    }
    int key_point = 1000, d_a = 10000, d_b = 1000000;
    while (!q.empty())
    {
        auto u = q.front();
        q.pop();
        du[u]--;
        ok[u] = false;
        for (auto &v : gra[u])
        {
            if (du[v])
                du[v]--;
            if (du[v] == 1)
                q.push(v);
        }
    }
    if(ok[b]){
        cout << (a == b ? "NO" : "YES") << endl;
        return;
    }

    queue<array<int, 2>> que;
    que.push({b, 0});
    vis[b] = 1;
    while (!que.empty())
    {
        auto [u, d] = que.front();
        que.pop();
        if (ok[u])
        {
            key_point = u;
            d_b = d;
            break;
        }
        for (auto &v : gra[u])
        {
            if (!vis[v])
            {
                vis[v] = 1;
                que.push({v, d + 1});
            }
        }
    }
    while (que.size())
        que.pop();
    fill(all(vis), 0); // 清零

    que.push({a, 0});
    while (que.size())
    {
        auto [u, d] = que.front();
        que.pop();
        vis[u] = 1;
        if (ok[u])
        {
            if (key_point == u)
            {
                d_a = d;
                break;
            }
        }
        for (auto &v : gra[u])
        {
            if (!vis[v])
            {
                vis[v] = 1;
                que.push({v, d + 1});
            }
        }
    }

    cout << (d_a <= d_b ? "NO" : "YES") << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    cin >> t;
    // int T = t;
    // cout << fixed << setprecision(12);
    // freopen("restore.in", "r", stdin);
    // freopen("restore.out", "w", stdout);
    while (t--)
    {
        // cout << "Case #" << T - t << ":\n";
        solve();
    }
    return 0;
}