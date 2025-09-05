#include<cstdio>
#include<cstring>
#include<algorithm>
#include<queue>
using namespace std;

const int inf = 1e9; // 定义无穷大

int n, m, x, y, z, maxflow, deep[500]; // deep数组记录节点的层次深度
struct Edge {
    int next, to, dis; // next:下一条边的索引, to:目标节点, dis:边容量
} edge[500];
int num_edge = -1, head[500], cur[500]; // num_edge:边计数器, head:每个节点的第一条边, cur:当前弧优化数组
queue <int> q; // BFS使用的队列

// 添加边的函数
void add_edge(int from, int to, int dis, bool flag) {
    edge[++num_edge].next = head[from]; // 新边的next指向原来head指向的边
    edge[num_edge].to = to; // 设置目标节点
    if (flag) edge[num_edge].dis = dis; // 如果是正向边则设置容量，反向边容量为0
    head[from] = num_edge; // 更新head指向新添加的边
}

// BFS分层函数，构建层次图
bool bfs(int s, int t) {
    memset(deep, 0x7f, sizeof(deep)); // 初始化深度为极大值
    while (!q.empty()) q.pop(); // 清空队列
    
    // 当前弧优化初始化，复制head数组到cur
    for (int i = 1; i <= n; i++) cur[i] = head[i];
    
    deep[s] = 0; // 源点深度为0
    q.push(s); // 源点入队

    while (!q.empty()) {
        int now = q.front(); q.pop(); // 取出队首节点
        for (int i = head[now]; i != -1; i = edge[i].next) { // 遍历所有邻边
            // 如果目标节点未被访问过且边有剩余容量
            if (deep[edge[i].to] > inf && edge[i].dis) {
                deep[edge[i].to] = deep[now] + 1; // 设置深度
                q.push(edge[i].to); // 入队
            }
        }
    }
    // 如果汇点的深度被更新过，说明存在增广路径
    if (deep[t] < inf) return true;
    else return false;
}

// DFS寻找阻塞流
int dfs(int now, int t, int limit) {
    // 如果到达汇点或没有剩余流量，返回当前流量
    if (!limit || now == t) return limit;

    int flow = 0, f; // flow:总流量, f:单次DFS找到的流量
    // 当前弧优化，从cur[now]开始而不是head[now]
    for (int i = cur[now]; i != -1; i = edge[i].next) {
        cur[now] = i; // 更新当前弧，避免重复检查
        
        // 如果目标节点是下一层且能找到增广路径
        if (deep[edge[i].to] == deep[now] + 1 && (f = dfs(edge[i].to, t, min(limit, edge[i].dis)))) {
            flow += f; // 累加流量
            limit -= f; // 减少剩余容量
            edge[i].dis -= f; // 更新正向边容量
            edge[i^1].dis += f; // 更新反向边容量
            if (!limit) break; // 如果没有剩余容量，提前退出
        }
    }
    return flow;
}

// Dinic主函数
void Dinic(int s, int t) {
    while (bfs(s, t)) // 只要还能分层
        maxflow += dfs(s, t, inf); // 就寻找阻塞流并累加
}

int main() {
    memset(head, -1, sizeof(head)); // 初始化head数组为-1
    
    scanf("%d%d", &m, &n); // 读入边数m和节点数n
    for (int i = 1; i <= m; i++) {
        scanf("%d%d%d", &x, &y, &z); // 读入每条边的起点、终点和容量
        add_edge(x, y, z, 1); // 添加正向边
        add_edge(y, x, z, 0); // 添加反向边（初始容量为0）
    }
    
    Dinic(1, n); // 计算从节点1到节点n的最大流
    printf("%d", maxflow); // 输出结果
    return 0;
}