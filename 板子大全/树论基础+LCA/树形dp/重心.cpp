int size[N]; // size[u]表示以u为根的子树的大小
int maxPart[N]; // maxPart[u]表示删除u后最大连通块的大小
int centroid; // 重心
int minMaxPart = INT_MAX; // 最小最大连通块大小

void findCentroid(int u, int parent) {
    size[u] = 1;
    maxPart[u] = 0;
    
    for (int v : g[u]) {
        if (v == parent) continue;
        
        findCentroid(v, u);
        size[u] += size[v];
        maxPart[u] = max(maxPart[u], size[v]);
    }
    
    // 考虑父节点方向的连通块
    maxPart[u] = max(maxPart[u], n - size[u]);
    
    // 更新重心
    if (maxPart[u] < minMaxPart) {
        minMaxPart = maxPart[u];
        centroid = u;
    }
}