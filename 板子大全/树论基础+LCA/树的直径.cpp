#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int N = 10005; // 最大节点数
vector<pair<int, int>> g[N]; // 邻接表存储树，first是子节点，second是边权
int dp[N]; // dp[u]表示从u出发向下的最长路径
int diameter[N]; // diameter[u]表示以u为根的子树的直径

void dfs(int u, int parent) {
    dp[u] = 0;
    diameter[u] = 0;
    
    // 用于存储子节点的dp值，以便找出最大的两个
    vector<int> childDp;
    
    for (auto edge : g[u]) {
        int v = edge.first;
        int w = edge.second;
        
        if (v == parent) continue; // 跳过父节点
        
        dfs(v, u); // 递归处理子节点
        
        // 更新dp[u]
        dp[u] = max(dp[u], dp[v] + w);
        
        // 收集子节点的dp值
        childDp.push_back(dp[v] + w);
        
        // 更新diameter[u]：子树中的最大直径
        diameter[u] = max(diameter[u], diameter[v]);
    }
    
    // 如果子节点数量大于1，计算经过u的最长路径
    if (childDp.size() >= 2) {
        // 找出最大的两个值
        sort(childDp.rbegin(), childDp.rend());
        diameter[u] = max(diameter[u], childDp[0] + childDp[1]);
    }
    
    // 如果只有一个子节点，直径可能是从该子节点经过u的路径
    if (childDp.size() == 1) {
        diameter[u] = max(diameter[u], childDp[0]);
    }
}

int main() {
    int n; // 节点数
    cin >> n;
    
    // 构建树
    for (int i = 0; i < n - 1; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].push_back({v, w});
        g[v].push_back({u, w});
    }
    
    // 选择节点0作为根节点
    dfs(0, -1);
    
    // 输出树的直径
    cout << "树的直径为: " << diameter[0] << endl;
    
    return 0;
}