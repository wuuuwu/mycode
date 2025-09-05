#include <bits/stdc++.h>
using namespace std;
#define lowbit(x) x & (-x)
#define int long long

const int N = 2e5 + 10;
double INF = 1e9;
int mod = 1e6 + 7;
// int mod =  1e9+7;
// int ways[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};

int n, m, cnt, su;
int low[N], dfn[N], vis[N], cut[N];
vector<int> to[N];

void tarjan(int x, int r) //标记根节点
{

    dfn[x] = low[x] = ++cnt;
    int ch = 0;
    for (auto i : to[x])
    {
        if (!dfn[i])
        {
            // i 是 x 的“子节点”，往下递归
            tarjan(i, r);
            // 用子节点的信息更新 low[x]
            low[x] = min(low[x], low[i]);

            // 非根节点，用 low[i] >= dfn[x] 判断割点
            if (low[i] >= dfn[x] && x != r)
                cut[x] = 1;
            // 根节点专属：子树超过 1 条时也是割点
            if (x == r)
                ch++;
        }
        // 如果 i 已访问（回边），也要更新 low[x]
        low[x] = min(low[x], dfn[i]);
    }
    // 根节点最终判定
    if (x == r && ch >= 2)
        cut[r] = 1;
}

void solve()
{
    cin >> n >> m;

    int u, v;
    for (int i = 0; i < m; i++)
    {
        cin >> u >> v;
        to[u].push_back(v);
        to[v].push_back(u);
    }

    for (int i = 1; i <= n; i++)
    {
        if (!dfn[i])
            tarjan(i, i);
    }
    int tot = 0;
    for (int i = 1; i <= n; i++)
        tot += cut[i];
    cout << tot << endl;
    for (int i = 1; i <= n; i++)
        if (cut[i])
            cout << i << " ";
}
signed main()
{
    std::ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cout << fixed << setprecision(8);
    int caset = 1;
    // cin>>caset;

    for (int i = 1; i <= caset; i++)
    {
        solve();
    }

    return 0;
}