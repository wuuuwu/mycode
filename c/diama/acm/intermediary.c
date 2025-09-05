#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_N 100
#define MAX_M 9
#define MAX_Q 10000

// 定义结构体表示边（中介关系）
typedef struct Edge {
    int x;
    int y;
    int z;
    int d;
} Edge;

// 定义结构体表示员工的额外费用信息
typedef struct Employee {
    int e;
    int f;
} Employee;

// 计算人0将消息传给人n - 1的最低费用
int minCost(int n, int m, int q, Employee employees[], Edge edges[]) {
    int dist[MAX_N];
    for (int i = 0; i < n; i++) {
        dist[i] = (i == 0)? 0 : __INT_MAX__;
    }

    for (int k = 0; k < n - 1; k++) {
        for (int i = 0; i < q; i++) {
            Edge edge = edges[i];
            int cost;
            if (dist[edge.x]!= __INT_MAX__) {
                if (edge.z == 0) {
                    cost = dist[edge.x] + edge.d;
                } else if (edge.z == 1) {
                    cost = dist[edge.x] + edge.d + employees[edge.z].e;
                } else {
                    cost = dist[edge.x] + edge.d + employees[edge.z].f;
                }

                if (cost < dist[edge.y]) {
                    dist[edge.y] = cost;
                }
            }
        }
    }

    return (dist[n - 1] == __INT_MAX__)? -1 : dist[n - 1];
}

int main() {
    int n, m, q;
    Employee employees[MAX_M];
    Edge edges[MAX_Q];

    while (1) {
        // 读取测试用例的第一行
        if (scanf("%d %d %d", &n, &m, &q)!= 3) {
            break;
        }

        // 读取员工的e值
        for (int i = 0; i < m; i++) {
            scanf("%d", &employees[i].e);
        }

        // 读取员工的f值
        for (int i = 0; i < m; i++) {
            scanf("%d", &employees[i].f);
        }

        // 读取中介关系
        for (int i = 0; i < q; i++) {
            scanf("%d %d %d %d", &edges[i].x, &edges[i].y, &edges[i].z, &edges[i].d);
        }

        int result = minCost(n, m, q, employees, edges);
        if (result == -1) {
            printf("无法到达目标人物\n");
        } else {
            printf("%d\n", result);
        }

        // 读取空行，为下一个测试用例做准备
        char buffer[100];
        fgets(buffer, sizeof(buffer), stdin);
    }

    return 0;
}