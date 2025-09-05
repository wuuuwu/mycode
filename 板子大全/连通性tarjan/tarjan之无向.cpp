#include <bits/stdc++.h>
using namespace std;


const int MAXN = 1e4 + 5;   // 最大顶点数
const int MAXM = 1e6 + 5;   // 最大边数


vector<int> adj[MAXN];      // 邻接表存储图


/* ========== Tarjan算法相关变量 ========== */
int dfn[MAXN];             // 记录每个顶点的DFS访问时间戳（Discovery Time）
int low[MAXN];             // 记录顶点能回溯到的最早时间戳（用于判断割点和桥）
int parent[MAXN];          // 记录每个顶点的父节点（避免重复访问）
bool isCut[MAXN];          // 标记顶点是否为割点
vector<pair<int, int>> bridges;  // 存储所有的桥
int timeStamp;             // 全局时间戳（用于分配dfn值）
int rootChildren;          // 根节点的子树数量（用于判断根节点是否为割点）
vector<int> bcc[MAXN];    // 存储每个点双连通分量
vector<int> bccId[MAXN];  // 记录每个边所属的点双连通分量编号
int bccCount;              // 点双连通分量数量
stack<pair<int, int>> edgeSt; // 边栈，用于点双连通分量的识别
/* ========== Tarjan算法相关变量结束 ========== */


/* ========== 缩点后处理相关变量 ========== */
vector<int> treeAdj[MAXN]; // 缩点后的树的邻接表（点双连通分量缩点）
int treeSize[MAXN];        // 缩点后树中每个节点的大小
/* ========== 缩点后处理相关变量结束 ========== */


// Tarjan算法实现（识别割点和桥）
void tarjan(int u, int fa) {
    parent[u] = fa;                // 记录父节点
    dfn[u] = low[u] = ++timeStamp; // 初始化时间戳
    
    // 如果是根节点，初始化子树数量
    if (fa == -1) {
        rootChildren = 0;
    }
    
    // 遍历所有邻接顶点
    for (int v : adj[u]) {
        if (v == fa) continue;     // 跳过父节点
        
        if (!dfn[v]) {             // 如果未被访问过
            // 如果是根节点，增加子树数量
            if (fa == -1) {
                rootChildren++;
            }
            
            // 将边(u,v)入栈（用于点双连通分量识别）
            edgeSt.push({u, v});
            
            tarjan(v, u);          // 递归访问
            low[u] = min(low[u], low[v]); // 更新low值
            
            // 判断u是否为割点
            if (low[v] >= dfn[u]) {
                // 如果u不是根节点，或者u是根节点且有多个子树，则u是割点
                if (fa != -1 || rootChildren > 1) {
                    isCut[u] = true;
                }
                
                // 找到一个点双连通分量
                bccCount++;
                pair<int, int> edge;
                do {
                    edge = edgeSt.top();
                    edgeSt.pop();
                    // 将边加入点双连通分量
                    bcc[bccCount].push_back(edge.first);
                    bcc[bccCount].push_back(edge.second);
                    // 记录边所属的点双连通分量
                    bccId[edge.first].push_back(bccCount);
                    bccId[edge.second].push_back(bccCount);
                } while (edge.first != u || edge.second != v);
            }
            
            // 判断边(u,v)是否为桥
            if (low[v] > dfn[u]) {
                bridges.push_back({u, v});
            }
        }
        else if (dfn[v] < dfn[u]) { // 如果v已被访问过，且是u的祖先
            low[u] = min(low[u], dfn[v]); // 更新low值
            
            // 将边(u,v)入栈（用于点双连通分量识别）
            edgeSt.push({u, v});
        }
    }
}


// 构建缩点后的树（点双连通分量缩点）
void buildTree() {
    // 遍历所有割点
    for (int u = 1; u <= MAXN; u++) {
        if (isCut[u]) {
            // 遍历该割点所属的所有点双连通分量
            for (int id : bccId[u]) {
                // 在树中建立割点与点双连通分量之间的边
                treeAdj[u].push_back(id + MAXN); // 使用偏移量区分割点和点双连通分量
                treeAdj[id + MAXN].push_back(u);
            }
        }
    }
    
    // 计算缩点后树中每个节点的大小
    for (int i = 1; i <= bccCount; i++) {
        // 点双连通分量的大小是其中不同顶点的数量
        sort(bcc[i].begin(), bcc[i].end());
        bcc[i].erase(unique(bcc[i].begin(), bcc[i].end()), bcc[i].end());
        treeSize[i + MAXN] = bcc[i].size();
    }
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int N, M;
    cin >> N >> M;
    
    // 读入图数据
    for (int i = 0; i < M; ++i) {
        int R, S;
        cin >> R >> S;
        adj[R].push_back(S);
        adj[S].push_back(R);  // 无向图需要双向添加
    }
    
    /* ========== 第一步：使用Tarjan算法找出所有割点和桥 ========== */
    for (int i = 1; i <= N; ++i) {
        if (!dfn[i]) {        // 如果未被访问过
            tarjan(i, -1);    // 执行Tarjan算法，-1表示没有父节点
        }
    }
    
    // 处理剩余的边（如果有）
    while (!edgeSt.empty()) {
        bccCount++;
        pair<int, int> edge = edgeSt.top();
        edgeSt.pop();
        bcc[bccCount].push_back(edge.first);
        bcc[bccCount].push_back(edge.second);
        bccId[edge.first].push_back(bccCount);
        bccId[edge.second].push_back(bccCount);
    }
    
    /* ========== 第二步：构建缩点后的树 ========== */
    buildTree();
    
    // 输出割点数量
    int cutCount = 0;
    for (int i = 1; i <= N; ++i) {
        if (isCut[i]) {
            cutCount++;
        }
    }
    cout << "割点数量: " << cutCount << endl;
    
    // 输出桥数量
    cout << "桥数量: " << bridges.size() << endl;
    
    // 输出点双连通分量数量
    cout << "点双连通分量数量: " << bccCount << endl;
    
    return 0;
}