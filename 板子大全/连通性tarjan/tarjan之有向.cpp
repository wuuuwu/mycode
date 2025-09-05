//以下是有向图的tarjan找强联通分量
#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1e4 + 5;  // 最大顶点数
const int MAXM = 1e6 + 5;  // 最大边数

vector<int> adj[MAXN];     // 邻接表存储图

/* ========== Tarjan算法相关变量 ========== */
int dfn[MAXN];      // 记录每个顶点的DFS访问时间戳（Discovery Time）
int low[MAXN];      // 记录顶点能回溯到的最早时间戳（用于判断SCC）
int inStack[MAXN];  // 标记顶点是否在栈中（避免重复处理）
int comp[MAXN];     // 记录每个顶点所属的强连通分量编号（缩点后的顶点ID）
stack<int> st;      // 用于存储当前DFS路径上的顶点（辅助SCC识别）
int timeStamp;      // 全局时间戳（用于分配dfn值）
int componentCount; // 统计SCC的数量（缩点后的顶点数）
vector<int> newAdj[MAXN];   // 缩点后的新图的邻接表
/* ========== Tarjan算法相关变量结束 ========== */

/* ========== 缩点后处理相关变量 ========== */
int inDegree[MAXN];  // 统计每个SCC的入度
int outDegree[MAXN]; // 统计每个SCC的出度
/* ========== 缩点后处理相关变量结束 ========== */

// Tarjan算法实现（识别强连通分量）
void tarjan(int u) {
    dfn[u] = low[u] = ++timeStamp;  // 初始化时间戳
    st.push(u);                     // 将当前顶点入栈
    inStack[u] = 1;                 // 标记在栈中

    // 遍历所有邻接顶点
    for (int v : adj[u]) {
        if (!dfn[v]) {              // 如果未被访问过
            tarjan(v);              // 递归访问
            low[u] = min(low[u], low[v]);  // 更新low值
        } 
        else if (inStack[v]) {      // 如果已在栈中（形成环）
            low[u] = min(low[u], dfn[v]);  // 更新low值
        }
    }

    // 发现一个强连通分量
    if (dfn[u] == low[u]) {         // u是当前SCC的根节点
        componentCount++;           // SCC数量增加
        int v;
        do {
            v = st.top();           // 取出栈顶元素
            st.pop();
            inStack[v] = 0;         // 标记为不在栈中
            comp[v] = componentCount; // 记录所属SCC编号
        } while (v != u);           // 直到处理完整个SCC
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
    }
    
    /* ========== 第一步：使用Tarjan算法找出所有SCC ========== */
    for (int i = 1; i <= N; ++i) {
        if (!dfn[i]) {  // 如果未被访问过
            tarjan(i);  // 执行Tarjan算法
        }
    }

     // 显式建立缩点后的新图（邻接表）
    unordered_set<int> temp[MAXN]; // 临时去重
    for (int u = 1; u <= N; u++) {
        for (int v : adj[u]) {
            if (comp[u] != comp[v]) {
                temp[comp[u]].insert(comp[v]);
            }
        }
    }
    // 存入 newAdj
    for (int i = 1; i <= componentCount; i++) {
        newAdj[i].assign(temp[i].begin(), temp[i].end());
    }
    
    // 如果整个图已经是强连通的（只有一个SCC），不需要加边
    if (componentCount == 1) {
        cout << 0 << endl;
        return 0;
    }
    
    /* ========== 第二步：构建缩点后的图并计算入度/出度 ========== */
    for (int u = 1; u <= N; ++u) {
        for (int v : adj[u]) {
            if (comp[u] != comp[v]) {  // 如果属于不同SCC
                outDegree[comp[u]]++;  // 起点SCC的出度+1
                inDegree[comp[v]]++;   // 终点SCC的入度+1
            }
        }
    }
    
    // 统计入度为0和出度为0的SCC数量
    int inZero = 0, outZero = 0;
    for (int i = 1; i <= componentCount; ++i) {
        if (inDegree[i] == 0) inZero++;
        if (outDegree[i] == 0) outZero++;
    }
    
    // 需要添加的边数是max(inZero, outZero)
    cout << max(inZero, outZero) << endl;
    
    return 0;
}



/*
## Tarjan算法的主要功能
### 1. 寻找强连通分量(SCC)
功能 ：在有向图中找出所有强连通分量（强连通分量是指分量中任意两个顶点互相可达）。

### 2. 寻找割点和桥
功能 ：在无向图中找出所有的割点（移除该点会增加连通分量数量的顶点）和桥（移除该边会增加连通分量数量的边）。

### 3. 寻找双连通分量
功能 ：在无向图中找出所有的点双连通分量和边双连通分量。

### 4. 解决最近公共祖先(LCA)问题
功能 ：高效地查询树中两个节点的最近公共祖先。

Tarjan算法在有向图和无向图中的差异




### 1. 强连通分量 vs 弱连通分量
有向图 ：

- Tarjan算法可以识别强连通分量(SCC)
- 强连通分量要求分量内任意两个顶点互相可达
- 算法需要维护一个栈来存储当前可能属于同一强连通分量的顶点

// 有向图强连通分量的Tarjan算法核心代码
void tarjan(int u) {
    dfn[u] = low[u] = ++idx;
    stk[++top] = u; inStack[u] = true;
    
    for (int v : G[u]) {
        if (!dfn[v]) {
            tarjan(v);
            low[u] = min(low[u], low[v]);
        } else if (inStack[v]) {
            low[u] = min(low[u], dfn[v]);
        }
    }
    
    if (dfn[u] == low[u]) {  // 找到一个强连通分量
        int v;
        do {
            v = stk[top--];
            inStack[v] = false;
            scc[cnt].push_back(v);
        } while (v != u);
        cnt++;
    }
}
    
无向图 ：

- Tarjan算法识别的是连通分量或双连通分量
- 无向图中不存在强连通分量的概念，因为边是双向的
- 算法不需要维护栈来存储顶点

// 无向图找桥的Tarjan算法核心代码
void tarjan(int u, int fa) {
    dfn[u] = low[u] = ++idx;
    
    for (int v : G[u]) {
        if (v == fa) continue;  // 跳过父节点
        
        if (!dfn[v]) {
            tarjan(v, u);
            low[u] = min(low[u], low[v]);
            
            if (low[v] > dfn[u]) {  // 判断是否为桥
                bridge.push_back({u, v});
            }
        } else {
            low[u] = min(low[u], dfn[v]);
        }
    }
}


### 2. low值的计算方式
有向图 ：

- low[u] = min(dfn[u], low[v] (v是u的后代且可通过树边或后向边到达), dfn[v] (v在栈中且可通过横叉边到达))
- 需要考虑横叉边的影响
- 需要判断节点是否在栈中
无向图 ：

- low[u] = min(dfn[u], low[v] (v是u的后代), dfn[v] (v是u的祖先，但不能是父节点))
- 不需要考虑横叉边
- 不需要判断节点是否在栈中
- 需要跳过父节点以避免重复计算
### 3. 割点和桥的判断条件
有向图 ：

- 不存在割点和桥的概念，因为边是有方向的
- 但是可以识别关节点（articulation point）
无向图 ：

- 割点判断条件 ：
  
  1. 1.
     根节点如果有两个或以上的子树，则是割点
  2. 2.
     非根节点u，如果存在一个子节点v，使得low[v] ≥ dfn[u]，则u是割点
- 桥的判断条件 ：
  
  - 边(u,v)是桥当且仅当low[v] > dfn[u]
### 4. 算法复杂度
有向图 ：

- 时间复杂度：O(V+E)
- 空间复杂度：O(V)
- 需要额外的栈空间
无向图 ：

- 时间复杂度：O(V+E)
- 空间复杂度：O(V)
- 不需要额外的栈空间
### 5. 实现细节差异
有向图 ：

- 需要维护一个栈来存储当前可能属于同一强连通分量的顶点
- 需要一个数组来标记顶点是否在栈中
- 在回溯时，如果dfn[u] == low[u]，则栈中从u到栈顶的所有元素构成一个强连通分量
无向图 ：

- 需要传递父节点参数，避免重复访问
- 不需要维护栈和标记数组
- 在回溯时，通过比较low[v]和dfn[u]的值来判断割点和桥
*/