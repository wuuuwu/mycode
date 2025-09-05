#include <bits/stdc++.h>
using namespace std;

const int MAXN = 10005;
const int MAXM = 20005;

int n, m;
int people[MAXN];
vector<pair<int, int>> graph[MAXN]; // graph[u] -> {v, edge_id}
vector<pair<int, int>> edges;      // edges[i] = {u, v}

// Tarjan算法相关变量
int dfn[MAXM], low[MAXM], dfs_clock;
bool is_bridge[MAXM];

void tarjan(int u, int fa_edge_id) {
    dfn[u] = low[u] = ++dfs_clock;
    for (auto &e : graph[u]) {
        int v = e.first;
        int eid = e.second;
        if (eid == fa_edge_id) continue;
        if (!dfn[v]) {
            tarjan(v, eid);
            low[u] = min(low[u], low[v]);
            if (low[v] > dfn[u]) {
                is_bridge[eid] = true;
            }
        } else {
            low[u] = min(low[u], dfn[v]);
        }
    }
}

int component_sum;

void dfs(int u, vector<bool> &visited) {
    visited[u] = true;
    component_sum += people[u];
    for (auto &e : graph[u]) {
        int v = e.first;
        int eid = e.second;
        if (!visited[v]) {
            if (eid != -1) {  // 当前边未被删除
                dfs(v, visited);
            }
        }
    }
}

int solve() {
    // 初始化dfn和low
    memset(dfn, 0, sizeof(dfn));
    memset(low, 0, sizeof(low));
    memset(is_bridge, false, sizeof(is_bridge));
    dfs_clock = 0;

    // 找桥
    for (int i = 0; i < n; ++i) {
        if (!dfn[i]) {
            tarjan(i, -1);
        }
    }

    bool has_bridge = false;
    int min_diff = INT_MAX;

    for (int eid = 0; eid < m; ++eid) {
        if (is_bridge[eid]) {
            has_bridge = true;

            // 删除这条边
            int u = edges[eid].first;
            int v = edges[eid].second;

            // 断开这条边
            vector<pair<int, int>> temp_u, temp_v;
            for (auto p : graph[u]) {
                if (p.second != eid) temp_u.push_back(p);
            }
            for (auto p : graph[v]) {
                if (p.second != eid) temp_v.push_back(p);
            }

            // 替换原图中的连接
            vector<pair<int, int>> old_graph_u = graph[u];
            vector<pair<int, int>> old_graph_v = graph[v];
            graph[u] = temp_u;
            graph[v] = temp_v;

            // 进行一次连通性判断
            vector<bool> visited(n, false);
            int cnt = 0;
            vector<int> components;

            for (int i = 0; i < n; ++i) {
                if (!visited[i]) {
                    component_sum = 0;
                    dfs(i, visited);
                    components.push_back(component_sum);
                }
            }

            // 恢复原来的边连接
            graph[u] = old_graph_u;
            graph[v] = old_graph_v;

            if (components.size() == 2) {
                min_diff = min(min_diff, abs(components[0] - components[1]));
            }
        }
    }

    if (!has_bridge) {
        cout << "impossible" << endl;
        return 0;
    }

    cout << min_diff << endl;
    return 0;
}

int main() {
    while (cin >> n >> m) {
        if (n == 0 && m == 0) break;

        // 输入人数
        for (int i = 0; i < n; ++i) {
            cin >> people[i];
        }

        // 构建图
        edges.clear();
        for (int i = 0; i < n; ++i) {
            graph[i].clear();
        }

        for (int i = 0; i < m; ++i) {
            int u, v;
            cin >> u >> v;
            edges.push_back({u, v});
            graph[u].push_back({v, i});
            graph[v].push_back({u, i});
        }

        solve();
    }

    return 0;
}