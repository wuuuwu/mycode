//计算树中每个节点到其他所有节点的最远距离。
int maxDist[N]; // maxDist[u]表示节点u到其他节点的最远距离
int secondMaxDist[N]; // secondMaxDist[u]表示节点u到其他节点的次远距离
int maxDistNode[N]; // maxDistNode[u]表示节点u的最远距离节点

void dfs(int u, int parent) {
    maxDist[u] = 0;
    secondMaxDist[u] = 0;
    
    for (auto edge : g[u]) {
        int v = edge.first;
        int w = edge.second;
        
        if (v == parent) continue;
        
        dfs(v, u);
        
        // 更新最远距离和次远距离
        if (maxDist[v] + w > maxDist[u]) {
            secondMaxDist[u] = maxDist[u];
            maxDist[u] = maxDist[v] + w;
            maxDistNode[u] = v;
        } else if (maxDist[v] + w > secondMaxDist[u]) {
            secondMaxDist[u] = maxDist[v] + w;
        }
    }
}

void updateDist(int u, int parent, int parentDist) {
    // 更新当前节点的最远距离
    if (parentDist > maxDist[u]) {
        secondMaxDist[u] = maxDist[u];
        maxDist[u] = parentDist;
    } else if (parentDist > secondMaxDist[u]) {
        secondMaxDist[u] = parentDist;
    }
    
    for (auto edge : g[u]) {
        int v = edge.first;
        int w = edge.second;
        
        if (v == parent) continue;
        
        // 计算子节点的父方向距离
        int nextParentDist;
        if (maxDistNode[u] == v) {
            // 如果v是u的最远距离节点，则使用次远距离
            nextParentDist = max(secondMaxDist[u], parentDist) + w;
        } else {
            // 否则使用最远距离
            nextParentDist = max(maxDist[u], parentDist) + w;
        }
        
        updateDist(v, u, nextParentDist);
    }
}