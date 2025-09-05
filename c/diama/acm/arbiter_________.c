#include <stdio.h>
#include <stdlib.h>

#define MAX_N 15
#define MAX_M 300

// 并查集结构体
typedef struct {
    int parent[MAX_N];
    int rank[MAX_N];
} UnionFind;

// 初始化并查集
void initUnionFind(UnionFind *uf, int n) {
    for (int i = 0; i < n; i++) {
        uf->parent[i] = i;
        uf->rank[i] = 0;
    }
}

// 查找元素所在集合的代表元素（根）
int find(UnionFind *uf, int x) {
    if (uf->parent[x]!= x) {
        uf->parent[x] = find(uf, uf->parent[x]);
    }
    return uf->parent[x];
}

// 合并两个集合
void unionSet(UnionFind *uf, int x, int y) {
    int xRoot = find(uf, x);
    int yRoot = find(uf, y);

    if (xRoot == yRoot) return;

    if (uf->rank[xRoot] < uf->rank[yRoot]) {
        uf->parent[xRoot] = yRoot;
    } else if (uf->rank[xRoot] > uf->rank[yRoot]) {
        uf->parent[yRoot] = xRoot;
    } else {
        uf->parent[yRoot] = xRoot;
        uf->rank[xRoot]++;
    }
}

// 计算需要禁止的最少通道数量
int minProhibitChannels(int n, int m, int edges[MAX_M][2]) {
    UnionFind uf;
    initUnionFind(&uf, n);

    int originalEdges = m;
    for (int i = 0; i < m; i++) {
        int u = edges[i][0];
        int v = edges[i][1];

        if (find(&uf, u)!= find(&uf, v)) {
            unionSet(&uf, u, v);
        } else {
            // 如果两个顶点已经在同一集合中，说明这条边会导致环，需要禁止
            m--;
        }
    }

    // 计算连通分量的数量
    int components = 0;
    for (int i = 0; i < n; i++) {
        if (uf.parent[i] == i) {
            components++;
        }
    }

    // 根据连通分量数量计算需要禁止的最少通道数量
    return originalEdges - (n - components);
}

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, m;
        scanf("%d %d", &n, &m);

        int edges[MAX_M][2];
        for (int i = 0; i < m; i++) {
            scanf("%d %d", &edges[i][0], &edges[i][1]);
        }

        int result = minProhibitChannels(n, m, edges);
        printf("%d\n", result);
    }

    return 0;
}