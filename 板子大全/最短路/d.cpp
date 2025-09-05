#include <bits/stdc++.h>
#define int long long
using namespace std;
using ar2 = array<int, 2>;
const int N = 2e5 + 10;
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
    int n,m,s,t;
    cin>>n>>m>>s>>t;
    vector<int> a(m+1),b(m+1); //
    for(int i = 1;i<=m;i++)
    {
        int c;
        cin>>a[i]>>b[i]>>c;
        int last = 0;
        for(int j = 0;j<c;j++)
        {
            int temp;
            cin>>temp;
            if(last==0)
            {
                last = temp;
                continue;
            }
            else{
                g[last].push_back({temp,b[i]});
                
                last = temp;
            }
        }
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