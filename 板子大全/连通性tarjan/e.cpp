

#include <bits/stdc++.h>
using namespace std;

/*
 * MAXN: 最多支持的“材料”数量（题中 n ≤ 100）
 * MAXV: 布尔变量展开后节点总数，每种材料有两个状态 ⇒ 2*n
 */
const int MAXN = 205;
const int MAXV = MAXN * 2;

/*
 * G[u]: 邻接表 —— 存储蕴含图中的边 u → v
 * dfn[u], low[u]: Tarjan 算法维护的时间戳与最小可达时间
 * sccno[u]: 每个节点所属的强连通分量编号
 * dfsTime: 全局时间戳递增
 * sccCnt: 已识别出的强连通分量总数
 * inStack[u]: 标记节点 u 当前是否在栈中
 * stk: 辅助 Tarjan 的栈结构
 */
vector<int> G[MAXV];
int dfn[MAXV], low[MAXV], sccno[MAXV];
int dfsTime, sccCnt;
bool inStack[MAXV];
stack<int> stk;

/**
 * 将“材料 i 的汉式(h) / 满式(m)”映射到节点编号
 * 参数：
 *   i    —— 材料编号（1…n）
 *   isM  —— true 表示“满式(m)”，false 表示“汉式(h)”
 * 返回值：
 *   0…2n-1 之间的整数，方便我们在图中操作。
 */
inline int varId(int i, bool isM) {
    // (i-1)*2 保证每个材料占用一对编号
    // +1 则表示“满式”，否则表示“汉式”
    return 2 * (i - 1) + (isM ? 1 : 0);
}

/**
 * 添加一条蕴含边 u ⇒ v
 * 在 2-SAT 中，对子句 (A ∨ B)，
 *   等价为  (¬A ⇒ B)  和  (¬B ⇒ A)
 */
void addImp(int u, int v) {
    G[u].push_back(v);
}

/**
 * Tarjan 强连通分量算法
 * 以节点 u 为起点，深度优先地寻找所有能到达的节点，
 * 并在回溯时识别出一个个强连通分量。
 */
void tarjan(int u) {
    dfn[u] = low[u] = ++dfsTime;   // 初始化时间戳
    stk.push(u);                   // 将 u 压栈
    inStack[u] = true;             // 标记在栈中

    // 遍历所有从 u 出发的边 u → v
    for (int v : G[u]) {
        if (!dfn[v]) {
            // 若 v 未被访问，递归
            tarjan(v);
            // 回溯时更新 low[u]
            low[u] = min(low[u], low[v]);
        } else if (inStack[v]) {
            // 若 v 在栈中，说明 u 与 v 存在回路
            low[u] = min(low[u], dfn[v]);
        }
    }

    // 如果 u 是一个强连通分量的根
    if (low[u] == dfn[u]) {
        ++sccCnt;
        int x;
        // 将该分量中所有节点弹出赋予相同 sccno
        do {
            x = stk.top();
            stk.pop();
            inStack[x] = false;
            sccno[x] = sccCnt;
        } while (x != u);
    }
}

/**
 * 解 2-SAT 的主流程：
 * 1. 对所有节点运行 tarjan()，找出 SCC。
 * 2. 检查每个变量的两种状态是否落在同一 SCC 中：
 *     若“汉式(h_i)”和“满式(m_i)”在同一个分量，则冲突，无解。
 *     否则存在满足所有子句的赋值方案。
 */
bool solve2SAT(int n) {
    // 对每个节点 0…2n-1 运行 Tarjan
    for (int u = 0; u < 2 * n; u++) {
        if (!dfn[u]) tarjan(u);
    }
    // 冲突检查
    for (int i = 1; i <= n; i++) {
        int hId = varId(i, false);
        int mId = varId(i, true);
        if (sccno[hId] == sccno[mId]) {
            // 同一分量 —— 无法同时为真与假
            return false;
        }
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int K; 
    cin >> K;   // 多组测试

    while (K--) {
        int n, m;
        cin >> n >> m;  // n 种材料，m 位评审

        // —— 模块一：重置全局状态 —— 
        dfsTime = sccCnt = 0;
        while (!stk.empty()) stk.pop();
        for (int i = 0; i < 2 * n; i++) {
            G[i].clear();
            dfn[i] = low[i] = sccno[i] = 0;
            inStack[i] = false;
        }

        // —— 模块二：构建蕴含图 —— 
        for (int t = 0; t < m; t++) {
            char ca, cb;
            int ai, bi;
            // 读入评审的两种喜好
            cin >> ca >> ai >> cb >> bi;
            bool isMa = (ca == 'm');  // 喜欢满式？
            bool isMb = (cb == 'm');
            int A   = varId(ai, isMa);
            int nA  = varId(ai, !isMa);
            int B   = varId(bi, isMb);
            int nB  = varId(bi, !isMb);

            // 子句 (A ∨ B) 转为两条蕴含：
            //   (¬A ⇒ B)   和   (¬B ⇒ A)
            addImp(nA, B);
            addImp(nB, A);
        }

        // —— 模块三：求解并输出 —— 
        bool ok = solve2SAT(n);
        cout << (ok ? "GOOD\n" : "BAD\n");
    }
    return 0;
}
