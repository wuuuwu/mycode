#include <stdio.h>
#include <stdlib.h>

#define MAX_N 1000

// 深度优先搜索函数，用于标记已访问的节点
void dfs(int graph[MAX_N][MAX_N], int visited[MAX_N], int start, int n) {
    visited[start] = 1;

    for (int i = 0; i < n; i++) {
        if (graph[start][i] == 1 && visited[i] == 0) {
            dfs(graph, visited, i, n);
        }
    }
}

// 判断无向图是否连通的函数
int isConnected(int graph[MAX_N][MAX_N], int n) {
    int visited[MAX_N] = {0};

    // 从第一个节点开始进行深度优先搜索
    dfs(graph, visited, 0, n);

    // 检查是否所有节点都被访问过
    for (int i = 0; i < n; i++) {
        if (visited[i] == 0) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int n;
    int graph[MAX_N][MAX_N];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    if (isConnected(graph, n)) {
        printf("Yes");
    } else {
        printf("No");
    }

    return 0;
}