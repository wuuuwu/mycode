//计算每个节点到根节点的距离（边数或权重和）。
int depth[N]; // depth[u]表示节点u的深度

void calcDepth(int u, int parent, int d) {
    depth[u] = d;
    
    for (auto edge : g[u]) {
        int v = edge.first;
        int w = edge.second;
        
        if (v == parent) continue;
        
        calcDepth(v, u, d + w);
    }
}