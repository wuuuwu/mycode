//计算以每个节点为根的子树的大小（节点数量）。
int subtreeSize[N]; // subtreeSize[u]表示以u为根的子树的大小

void calcSubtreeSize(int u, int parent) {
    subtreeSize[u] = 1; // 包括自己
    
    for (int v : g[u]) {
        if (v == parent) continue;
        
        calcSubtreeSize(v, u);
        subtreeSize[u] += subtreeSize[v];
    }
}