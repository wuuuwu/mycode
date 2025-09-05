#include <bits/stdc++.h>
#define int long long
using namespace std;
using ar2 = array<int, 2>;
const int N = 500 * 500 + 10;
const int inf = 1e18;
int n, m;
vector<ar2> g[N];
int dep[N]; // 存储源点到各个点的最短路径
bool vis[N];
void dij(int s)
{
    priority_queue<ar2, vector<ar2>, greater<ar2>> q; // 注意这句话，要变成小根堆形式，优先队列默认是大根堆
    q.push({0, s});
    for (int i = 1; i <= n; i++)
        vis[i] = false, dep[i] = inf;
    dep[s] = 0;
    while (!q.empty())
    {
        auto [ww, u] = q.top();
        q.pop();
        if (vis[u])
            continue;
        vis[u] = true;
        for (auto [v, w] : g[u])
        {
            if (vis[v] || dep[v] <= dep[u] + w)
                continue;
            dep[v] = dep[u] + w;
            q.push({dep[v], v});
        }
    }
}
void solve()
{
    while (cin >> n >> m && n!=0&&m!=0)
    {
        vector<vector<char>> yuan(n, vector<char>(m));
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cin >> yuan[i][j];
            }
        }
        int total = n * m;
        // 清空邻接表
        for (int i = 1; i <= total; i++) {
            g[i].clear();
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (j - 1 >= 0)
                {
                    if (yuan[i][j] == yuan[i][j - 1])
                    {
                        g[i * (m) + j + 1].push_back({i * m + j, 0});
                    }
                    else
                    {
                        g[i * (m ) + j + 1].push_back({i * (m ) + j, 1});
                    }
                }
                if (j + 1 < m)
                {
                    if (yuan[i][j] == yuan[i][j + 1])
                    {
                        g[i * (m ) + j + 1].push_back({i * (m ) + j + 2, 0});
                    }
                    else
                    {
                        g[i * (m ) + j + 1].push_back({i * (m ) + j + 2, 1});
                    }
                }
                if (i - 1 >= 0)
                {
                    if (yuan[i][j] == yuan[i - 1][j])
                    {
                        g[i * (m) + j + 1].push_back({(i - 1) * (m ) + j + 1, 0});
                    }
                    else
                    {
                        g[i * (m ) + j + 1].push_back({(i - 1) * (m) + j + 1, 1});
                    }
                }
                if (i + 1 < n)
                {
                    if (yuan[i][j] == yuan[i + 1][j])
                    {
                        g[i * (m ) + j + 1].push_back({(i + 1) * (m) + j + 1, 0});
                    }
                    else
                    {
                        g[i * (m) + j + 1].push_back({(i + 1) * (m ) + j + 1, 1});
                    }
                }
            }
        }
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        int d1 = x1 * (m) + y1 + 1, d2 = x2 * (m) + y2 + 1;
        n = total;
        dij(d1);
        cout << dep[d2] << endl;
    }
}
signed main()
{
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int T = 1;
    // cin >> T;
    while (T--)
    {
        solve();
    }
}