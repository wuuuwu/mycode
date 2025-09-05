#include <bits/stdc++.h>
using namespace std;

// 全局变量
vector<vector<int>> adj; // 邻接表
vector<int> disc; // 发现时间
vector<int> low; // 最早可到达的顶点
vector<int> parent; // 父节点
vector<bool> visited; // 访问标记
vector<int> component; // 所属连通分量
int timeStamp; // 时间戳（重命名以避免与标准库冲突）
int componentCount; // 连通分量计数

// Tarjan算法的DFS函数
void tarjan(int u) {
    visited[u] = true;
    disc[u] = low[u] = ++timeStamp;
    int children = 0;

    for (int v : adj[u]) {
        if (!visited[v]) {
            children++;
            parent[v] = u;
            tarjan(v);
            low[u] = min(low[u], low[v]);
        } else if (v != parent[u]) {
            low[u] = min(low[u], disc[v]);
        }
    }
}

// 查找双连通分量
void findBiconnectedComponents(int V) {
    disc.assign(V, -1);
    low.assign(V, -1);
    parent.assign(V, -1);
    visited.assign(V, false);
    component.assign(V, -1);
    timeStamp = 0;
    componentCount = 0;

    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            tarjan(i);
        }
    }

    // 基于low值来分配分量ID
    for (int i = 0; i < V; i++) {
        if (component[i] == -1) {
            if (parent[i] == -1 && adj[i].size() <= 1) {
                // 孤立点或只有一个边的点，不形成环
                component[i] = componentCount++;
            } else {
                // 检查是否属于一个环
                bool inCycle = false;
                for (int j : adj[i]) {
                    if (low[i] == low[j] && i != j) {
                        inCycle = true;
                        break;
                    }
                }
                
                if (inCycle) {
                    // 属于环的顶点分配相同的分量ID
                    component[i] = low[i];
                } else {
                    // 不属于环的顶点分配唯一的分量ID
                    component[i] = componentCount++;
                }
            }
        }
    }

    // 确保每个环的顶点都有相同的分量ID
    vector<int> uniqueComponents;
    for (int i = 0; i < V; i++) {
        if (find(uniqueComponents.begin(), uniqueComponents.end(), component[i]) == uniqueComponents.end()) {
            uniqueComponents.push_back(component[i]);
        }
    }

    // 重新映射分量ID，使其连续
    sort(uniqueComponents.begin(), uniqueComponents.end());
    for (int i = 0; i < V; i++) {
        component[i] = lower_bound(uniqueComponents.begin(), uniqueComponents.end(), component[i]) - uniqueComponents.begin();
    }

    componentCount = uniqueComponents.size();
}

// 添加边
void addEdge(int u, int v) {
    adj[u].push_back(v);
    adj[v].push_back(u);
}

// 缩点并返回新图的点数
int contractGraph(int V) {
    findBiconnectedComponents(V);
    return componentCount;
}

// 打印每个分量包含的顶点
void printComponents(int V) {
    vector<vector<int>> components(componentCount);
    for (int i = 0; i < V; i++) {
        components[component[i]].push_back(i);
    }

    cout << "缩点后的分量:" << endl;
    for (int i = 0; i < componentCount; i++) {
        cout << "分量 " << i << ": ";
        for (int v : components[i]) {
            cout << v << " ";
        }
        cout << endl;
    }
}

int main() {
    int V, E;
    //cout << "输入顶点数和边数: ";
    cin >> V >> E;

    adj.resize(V);
    //cout << "输入边 (u v):" << endl;
    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
        addEdge(u, v);
    }

    int newVertexCount = contractGraph(V);
    cout << newVertexCount - 1 << endl;

    return 0;
}