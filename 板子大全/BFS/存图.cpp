//无向无权图,,存储 “顶点→邻接顶点” 的映射。

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;  // n: 顶点数, m: 边数
    cin >> n >> m;

    // 邻接表：adj[u] 存储 u 的所有邻接顶点（u 从 0 或 1 开始编号）
    vector<vector<int>> adj(n + 1);  // 假设顶点编号从 1 开始

    // 读入 m 条边
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        // 无向图：双向添加
        adj[u].push_back(v);
        adj[v].push_back(u);  // 若为有向图，注释掉此行
    }

    return 0;
}

//适用于带权图，存储 “顶点→(邻接顶点，边权)” 的映射，常用pair<int, int>存储（第一个元素为邻接顶点，第二个为权值）。
int main() {
    int n, m;
    cin >> n >> m;

    // 邻接表：adj[u] 存储 (v, w)，表示 u→v 有一条权值为 w 的边
    vector<vector<pair<int, int>>> adj(n + 1);  // 顶点编号从 1 开始

    // 读入 m 条边
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        // 有向图：单向添加
        adj[u].emplace_back(v, w);  // emplace_back 比 push_back 更高效
        // 无向图需再加一行：adj[v].emplace_back(u, w);
    }

    return 0;
}


// BFS 函数：参数为邻接表、顶点数、起点
vector<int> bfs(const vector<vector<int>>& adj, int n, int start) {
    // 距离数组：dist[i] 表示 start 到 i 的最短距离，-1 表示不可达
    vector<int> dist(n + 1, -1);
    // 访问标记：BFS 中可通过 dist 是否为 -1 判断是否访问（节省空间）
    queue<int> q;

    // 初始化起点
    dist[start] = 0;
    q.push(start);

    // 队列非空时循环
    while (!q.empty()) {
        int u = q.front();  // 取出队头顶点
        q.pop();

        // 遍历 u 的所有邻接顶点
        for (int v : adj[u]) {
            if (dist[v] == -1) {  // 未访问过
                dist[v] = dist[u] + 1;  // 距离 = 父节点距离 + 1
                q.push(v);  // 加入队列，等待后续访问
            }
        }
    }

    return dist;
}

int main() {
    // 1. 构建邻接表（示例图：无向无权图）
    int n = 5, m = 5;  // 5 个顶点（1~5），5 条边
    vector<vector<int>> adj(n + 1);  // 顶点编号 1~5

    // 添加边（无向图双向添加）
    adj[1].push_back(2);
    adj[2].push_back(1);

    adj[1].push_back(3);
    adj[3].push_back(1);

    adj[2].push_back(4);
    adj[4].push_back(2);

    adj[3].push_back(4);
    adj[4].push_back(3);

    adj[4].push_back(5);
    adj[5].push_back(4);

    // 2. 执行 BFS，起点为 1
    vector<int> dist = bfs(adj, n, 1);

    // 3. 输出结果
    cout << "从起点 1 到各顶点的最短距离：" << endl;
    for (int i = 1; i <= n; i++) {
        cout << "顶点 " << i << "：" << dist[i] << endl;
    }

    return 0;
}