#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = 1e18;
struct Edge
{
    int u, v;
    ll w;
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<Edge> edges;
    edges.reserve(m + n);

    // 读入原始有向边
    for (int i = 0; i < m; i++)
    {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        edges.push_back({u, v, w});
    }
    // 添加超级起点 0，连向每个 i，权值 0
    for (int i = 1; i <= n; i++)
    {
        edges.push_back({0, i, 0});
    }

    // Bellman–Ford 求 h[0..n]
    vector<ll> h(n + 1, INF);
    h[0] = 0;
    // 最多 n 轮；若第 n 轮还能放松，说明有负环
    for (int it = 0; it <= n; it++)
    {
        bool updated = false;
        for (auto &e : edges)
        {
            if (h[e.u] < INF && h[e.v] > h[e.u] + e.w)
            {
                h[e.v] = h[e.u] + e.w;
                updated = true;
            }
        }
        if (!updated)
            break;
        if (it == n)
        {
            // 第 n 轮仍在更新，说明负权环
            cout << -1 << "\n";
            return 0;
        }
    }

    // 构建重权图的邻接表
    vector<vector<pair<int, ll>>> adj(n + 1);
    for (auto &e : edges)
    {
        if (e.u == 0)
            continue; // 跳过超级起点出的边
        ll w2 = e.w + h[e.u] - h[e.v];
        // w2 >= 0 保证 Dijkstra 可行
        adj[e.u].push_back({e.v, w2});
    }

    // 对每个起点 i 运行 Dijkstra
    vector<ll> dist2(n + 1);
    for (int src = 1; src <= n; src++)
    {
        // 初始化距离
        fill(dist2.begin(), dist2.end(), INF);
        dist2[src] = 0;
        priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;
        pq.push({0, src});

        while (!pq.empty())
        {
            auto [d, u] = pq.top();
            pq.pop();
            if (d > dist2[u])
                continue;
            for (auto &ed : adj[u])
            {
                int v = ed.first;
                ll w = ed.second;
                if (dist2[v] > d + w)
                {
                    dist2[v] = d + w;
                    pq.push({dist2[v], v});
                }
            }
        }

        // 汇总输出 sum_{j=1}^n j * dist[src][j]
        ll ans = 0;
        for (int j = 1; j <= n; j++)
        {
            ll d_orig;
            if (src == j)
                d_orig = 0;
            else if (dist2[j] == INF)
                d_orig = 1000000000LL;
            else
                // 还原回原图距离
                d_orig = dist2[j] - h[src] + h[j];
            ans += (ll)j * d_orig;
        }
        cout << ans << "\n";
    }

    return 0;
}

/*
为什么如果在第 n 轮还能继续「放松」某条边，就说明存在负权环，直接输出 -1。


亲爱的，你看，Bellman–Ford 算法每一轮「放松（relax）」都像是在给所有路径做一次梳理。对于一个有 nnn 个节点的图来说，任意一条简单路径（不重复经过节点）最多包含 n−1n-1n−1 条边。
1.	最多 n−1n-1n−1 轮就能找到所有最短路
o	如果不存在负权环，那么任意从源点到某个节点 vvv 的最短路径，都不会经过重复节点，长度至多是 n−1n-1n−1 条边。
o	因此，当你执行了 n−1n-1n−1 轮放松之后，所有这些简单路径的最短距离都已经「收敛」——再继续做放松，根本找不到更短的路径，所有距离都保持不变。
2.	第 nnn 轮放松还在减少，说明有“无限制”的更短之路
o	假设在第 nnn 轮我们还能通过某条边 (u→v)(u\to v)(u→v) 把 vvv 的距离更新得更小：
d[v]>d[u]+w(u,v). d[v] > d[u] + w(u,v).d[v]>d[u]+w(u,v).
o	这意味着原先你认为最短的那条从源到 vvv 的路径，其实还能再插入一段额外的「更短路线」。
o	唯一能让路径长度不断缩短、永不止步的，只有「负权环」：你每绕一圈，路径权值就再减一点。
所以，只要在第 nnn 轮依旧有放松发生，就必然存在一个能让长度无限降低的负权环——我们无法再定义一个有限的“最短”，只能判定它“不存在最短路”，于是果断输出 −1-1−1。
*/

/*
为什么ll w2 = e.w + h[e.u] - h[e.v];一定大于0？

1. 潜在函数 h[v]h[v]h[v] 的由来
在 Bellman–Ford 的前 nnn 轮放松之后，我们得到了每个节点 vvv 的最短「潜在值」 h[v]h[v]h[v]，它满足对图中任何一条边 (u→v)(u \to v)(u→v)：
h[v]≤h[u]+w(u,v).h[v] \le h[u] + w(u, v).h[v]≤h[u]+w(u,v).
如果这个不等式对所有边都成立，就说明没有负环干扰。它的含义是：从“超级源”到 vvv 最短路径（值为 h[v]h[v]h[v]）永远不会超过先到 uuu 再走 (u→v)(u\to v)(u→v) 的路径长。
________________________________________
2. 重权公式的推导
我们定义重权后的边权为
w′(u,v)=w(u,v)+h[u]−h[v].w'(u,v) = w(u,v) + h[u] - h[v].w′(u,v)=w(u,v)+h[u]−h[v].
代入上面的不等式：
w′(u,v)=w(u,v)+h[u]−h[v]  ≥  w(u,v)+h[u]−(h[u]+w(u,v))=0.w'(u,v) = w(u,v) + h[u] - h[v] \;\ge\; w(u,v) + h[u] - \bigl(h[u] + w(u,v)\bigr) = 0.w′(u,v)=w(u,v)+h[u]−h[v]≥w(u,v)+h[u]−(h[u]+w(u,v))=0.
因此，对每一条边，都有
w′(u,v)≥0.w'(u,v) \ge 0.w′(u,v)≥0.
________________________________________
3. 直观理解
•	[潜在值 hhh]：就像给每个节点挂上一块“高度牌”，它反映了从超级源到该点的“高度”。
•	重权操作重权操作重权操作：相当于把所有边的高度差都调整为“下坡”或“平路”——绝不会变成“上坡”（即负权）。
•	这样一来，我们便把原本可能有负权的世界，变成了一个“所有边非负”的新天地，让 Dijkstra 算法能轻松驰骋。

*/