#include <bits/stdc++.h> // 导入所有常用头文件（偷懒写法）
#define int long long     // 定义 int 为 long long，避免大数溢出
using namespace std;

const int N = 10010, M = 200010, INF = 1e15; // N: 点数上限, M: 边数上限, INF: 无限大

// 边的结构体
struct edge
{
    int ed;   // 边的终点
    int len;  // 边的当前容量（残量网络中可用容量）
    int id;   // 反向边在邻接表中的下标（用于快速回退增广）
};

// 邻接表存储图（每个点对应一个 vector<edge>）
vector<edge> e[N];

int n, m, S, T;    // n: 点数, m: 边数, S: 源点, T: 汇点
int dep[N], cur[N]; // dep: 层数标记，cur: 当前弧优化指针


bool bfs()
{
    memset(dep, -1, sizeof dep); // 初始化层数为 -1（表示未访问）
    queue<int> q;
    q.push(S);
    dep[S] = 0; // 源点层数为 0

    // BFS 建立层次图
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        for (int i = 0; i < e[t].size(); i++)
        {
            int ed = e[t][i].ed;
            // 只有未访问过且容量 > 0 的边才能走
            if (dep[ed] == -1 && e[t][i].len)
            {
                dep[ed] = dep[t] + 1; // 层数 +1
                q.push(ed);
            }
        }
    }

    memset(cur, 0, sizeof(cur)); // 当前弧优化初始化
    return (dep[T] != -1); // 如果汇点可达，返回 true
}


int dfs(int st, int limit)
{
    if (st == T)
        return limit; // 到达汇点，返回当前能增广的流量

    for (int i = cur[st]; i < e[st].size(); i++)
    {
        cur[st] = i; // 当前弧优化：记录上次搜索到的位置，避免重复遍历
        int ed = e[st][i].ed;

        // 只有满足分层条件且容量 > 0 的边才能走
        if (dep[ed] == dep[st] + 1 && e[st][i].len)
        {
            // 尝试在这条边上增广
            int t = dfs(ed, min(e[st][i].len, limit));
            if (t) // 找到增广路径
            {
                e[st][i].len -= t;                // 正向边容量减少
                e[ed][e[st][i].id].len += t;     // 反向边容量增加（残量网络回退）
                return t; // 返回本次增广的流量
            }
            else
                dep[ed] = -1; // 剪枝：该点不可再用
        }
    }
    return 0; // 没有增广路
}

int dinic()
{
    int r = 0, flow;
    // 不断重复 BFS + DFS，直到无法再增广
    while (bfs())
        while (flow = dfs(S, INF))
            r += flow; // 累加总流量
    return r;
}
/*求最小割片段*/
bool vis[N];

void dfs_min_cut(int u) {
    vis[u] = true;
    for (auto &ed : e[u]) {
        if (!vis[ed.ed] && ed.len > 0) { // 残量容量 > 0 才能走
            dfs_min_cut(ed.ed);
        }
    }
}

signed main()
{
    cin >> n >> m >> S >> T; // 输入点数、边数、源点、汇点
    while (m--)
    {
        int st, ed, len;
        cin >> st >> ed >> len;

        int sti = e[st].size(); // 正向边在 st 邻接表中的位置
        int edi = e[ed].size(); // 反向边在 ed 邻接表中的位置

        // 添加正向边（容量 len）
        e[st].push_back((edge){ed, len, edi});
        // 添加反向边（容量 0）
        e[ed].push_back((edge){st, 0, sti});
    }
    cout << dinic(); // 输出最大流

    // 残量网络中找能从 S 到达的点
    /*最小割*/
    memset(vis, 0, sizeof vis);
    dfs_min_cut(S);

    cout << "Min Cut Edges:\n";
    for (int u = 1; u <= n; u++) {
        if (vis[u]) { // 左集合
            for (auto &ed : e[u]) {
                if (!vis[ed.ed]) {
                    cout << u << " -> " << ed.ed << "\n";
                }
            }
        }
    }
    return 0;
}
