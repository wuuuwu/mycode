#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <queue>
#include <cstring>
#include <climits>
using namespace std;

const int N = 10005; // 最大节点数
const int LOG = 15; // LCA的log值

class TreeDP {
private:
    vector<pair<int, int>> g[N]; // 邻接表存储树，first是子节点，second是边权
    int n; // 节点数
    int root; // 根节点
    
    // 树的直径相关
    int dp[N]; // dp[u]表示从u出发向下的最长路径
    int diameter[N]; // diameter[u]表示以u为根的子树的直径
    
    // 树的重心相关
    int size[N]; // size[u]表示以u为根的子树的大小
    int maxPart[N]; // maxPart[u]表示删除u后最大连通块的大小
    int centroid; // 重心
    int minMaxPart; // 最小最大连通块大小
    
    // 最远距离相关
    int maxDist[N]; // maxDist[u]表示节点u到其他节点的最远距离
    int secondMaxDist[N]; // secondMaxDist[u]表示节点u到其他节点的次远距离
    int maxDistNode[N]; // maxDistNode[u]表示节点u的最远距离节点
    
    // 子树大小
    int subtreeSize[N]; // subtreeSize[u]表示以u为根的子树的大小
    
    // 树的高度
    int height[N]; // height[u]表示以u为根的子树的高度
    
    // 树的深度
    int depth[N]; // depth[u]表示节点u的深度
    
    // LCA相关
    int parent[N][LOG]; // parent[u][i]表示节点u的2^i级祖先
    
    // 树的同构判断相关
    map<vector<int>, int> subtreeId; // 子树ID映射
    int idCounter; // ID计数器
    
    // 路径统计相关
    int countPaths[N]; // countPaths[u]表示以u为根的子树中，满足条件的路径数量
    int pathLength[N]; // pathLength[u]表示从u到子树中某节点的路径长度
    int targetLength; // 目标路径长度
    int pathResult; // 路径统计结果
    
    // 最大独立集相关
    int dpWithNode[N]; // dpWithNode[u]表示选择节点u时，以u为根的子树的最大独立集大小
    int dpWithoutNode[N]; // dpWithoutNode[u]表示不选择节点u时，以u为根的子树的最大独立集大小
    
    // 最小点覆盖相关
    int mvcWithNode[N]; // mvcWithNode[u]表示选择节点u时，以u为根的子树的最小点覆盖大小
    int mvcWithoutNode[N]; // mvcWithoutNode[u]表示不选择节点u时，以u为根的子树的最小点覆盖大小
    
public:
    // 构造函数
    TreeDP(int _n, int _root = 0) : n(_n), root(_root) {
        // 初始化数组
        memset(dp, 0, sizeof(dp));
        memset(diameter, 0, sizeof(diameter));
        memset(size, 0, sizeof(size));
        memset(maxPart, 0, sizeof(maxPart));
        memset(maxDist, 0, sizeof(maxDist));
        memset(secondMaxDist, 0, sizeof(secondMaxDist));
        memset(maxDistNode, -1, sizeof(maxDistNode));
        memset(subtreeSize, 0, sizeof(subtreeSize));
        memset(height, 0, sizeof(height));
        memset(depth, 0, sizeof(depth));
        memset(parent, -1, sizeof(parent));
        memset(countPaths, 0, sizeof(countPaths));
        memset(pathLength, 0, sizeof(pathLength));
        memset(dpWithNode, 0, sizeof(dpWithNode));
        memset(dpWithoutNode, 0, sizeof(dpWithoutNode));
        memset(mvcWithNode, 0, sizeof(mvcWithNode));
        memset(mvcWithoutNode, 0, sizeof(mvcWithoutNode));
        
        centroid = -1;
        minMaxPart = INT_MAX;
        idCounter = 0;
        targetLength = 0;
        pathResult = 0;
        subtreeId.clear();
        
        // 清空邻接表
        for (int i = 0; i < n; i++) {
            g[i].clear();
        }
    }
    
    // 添加边
    void addEdge(int u, int v, int w = 1) {
        g[u].push_back({v, w});
        g[v].push_back({u, w});
    }
    
    // 1. 计算树的直径
    void calcDiameter() {
        dfsDiameter(root, -1);
    }
    
    void dfsDiameter(int u, int parent) {
        dp[u] = 0;
        diameter[u] = 0;
        
        // 用于存储子节点的dp值，以便找出最大的两个
        vector<int> childDp;
        
        for (auto edge : g[u]) {
            int v = edge.first;
            int w = edge.second;
            
            if (v == parent) continue; // 跳过父节点
            
            dfsDiameter(v, u); // 递归处理子节点
            
            // 更新dp[u]
            dp[u] = max(dp[u], dp[v] + w);
            
            // 收集子节点的dp值
            childDp.push_back(dp[v] + w);
            
            // 更新diameter[u]：子树中的最大直径
            diameter[u] = max(diameter[u], diameter[v]);
        }
        
        // 如果子节点数量大于1，计算经过u的最长路径
        if (childDp.size() >= 2) {
            // 找出最大的两个值
            sort(childDp.rbegin(), childDp.rend());
            diameter[u] = max(diameter[u], childDp[0] + childDp[1]);
        }
        
        // 如果只有一个子节点，直径可能是从该子节点经过u的路径
        if (childDp.size() == 1) {
            diameter[u] = max(diameter[u], childDp[0]);
        }
    }
    
    int getDiameter() {
        return diameter[root];
    }
    
    // 2. 计算树的重心
    void findCentroid() {
        dfsCentroid(root, -1);
    }
    
    void dfsCentroid(int u, int parent) {
        size[u] = 1;
        maxPart[u] = 0;
        
        for (auto edge : g[u]) {
            int v = edge.first;
            
            if (v == parent) continue;
            
            dfsCentroid(v, u);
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
    
    int getCentroid() {
        return centroid;
    }
    
    // 3. 计算每个节点的最远距离
    void calcMaxDistance() {
        dfsMaxDist(root, -1);
        updateDist(root, -1, 0);
    }
    
    void dfsMaxDist(int u, int parent) {
        maxDist[u] = 0;
        secondMaxDist[u] = 0;
        
        for (auto edge : g[u]) {
            int v = edge.first;
            int w = edge.second;
            
            if (v == parent) continue;
            
            dfsMaxDist(v, u);
            
            // 更新最远距离和次远距离
            if (maxDist[v] + w > maxDist[u]) {
                secondMaxDist[u] = maxDist[u];
                maxDist[u] = maxDist[v] + w;
                maxDistNode[u] = v;
            } else if (maxDist[v] + w > secondMaxDist[u]) {
                secondMaxDist[u] = maxDist[v] + w;
            }
        }
    }
    
    void updateDist(int u, int parent, int parentDist) {
        // 更新当前节点的最远距离
        if (parentDist > maxDist[u]) {
            secondMaxDist[u] = maxDist[u];
            maxDist[u] = parentDist;
        } else if (parentDist > secondMaxDist[u]) {
            secondMaxDist[u] = parentDist;
        }
        
        for (auto edge : g[u]) {
            int v = edge.first;
            int w = edge.second;
            
            if (v == parent) continue;
            
            // 计算子节点的父方向距离
            int nextParentDist;
            if (maxDistNode[u] == v) {
                // 如果v是u的最远距离节点，则使用次远距离
                nextParentDist = max(secondMaxDist[u], parentDist) + w;
            } else {
                // 否则使用最远距离
                nextParentDist = max(maxDist[u], parentDist) + w;
            }
            
            updateDist(v, u, nextParentDist);
        }
    }
    
    int getMaxDistance(int u) {
        return maxDist[u];
    }
    
    // 4. 计算子树大小
    void calcSubtreeSize() {
        dfsSubtreeSize(root, -1);
    }
    
    void dfsSubtreeSize(int u, int parent) {
        subtreeSize[u] = 1; // 包括自己
        
        for (auto edge : g[u]) {
            int v = edge.first;
            
            if (v == parent) continue;
            
            dfsSubtreeSize(v, u);
            subtreeSize[u] += subtreeSize[v];
        }
    }
    
    int getSubtreeSize(int u) {
        return subtreeSize[u];
    }
    
    // 5. 计算树的高度
    void calcHeight() {
        dfsHeight(root, -1);
    }
    
    void dfsHeight(int u, int parent) {
        height[u] = 0; // 叶子节点高度为0
        
        for (auto edge : g[u]) {
            int v = edge.first;
            
            if (v == parent) continue;
            
            dfsHeight(v, u);
            height[u] = max(height[u], height[v] + 1);
        }
    }
    
    int getHeight(int u) {
        return height[u];
    }
    
    // 6. 计算树的深度
    void calcDepth() {
        dfsDepth(root, -1, 0);
    }
    
    void dfsDepth(int u, int parent, int d) {
        depth[u] = d;
        
        for (auto edge : g[u]) {
            int v = edge.first;
            int w = edge.second;
            
            if (v == parent) continue;
            
            dfsDepth(v, u, d + w);
        }
    }
    
    int getDepth(int u) {
        return depth[u];
    }
    
    // 7. 预处理LCA
    void preprocessLCA() {
        dfsLCA(root, -1);
    }
    
    void dfsLCA(int u, int p) {
        parent[u][0] = p;
        depth[u] = (p == -1) ? 0 : depth[p] + 1;
        
        for (int i = 1; i < LOG; i++) {
            if (parent[u][i-1] != -1) {
                parent[u][i] = parent[parent[u][i-1]][i-1];
            } else {
                parent[u][i] = -1;
            }
        }
        
        for (auto edge : g[u]) {
            int v = edge.first;
            
            if (v == p) continue;
            dfsLCA(v, u);
        }
    }
    
    int queryLCA(int u, int v) {
        if (depth[u] < depth[v]) swap(u, v);
        
        // 将u提升到与v同一深度
        for (int i = LOG-1; i >= 0; i--) {
            if (parent[u][i] != -1 && depth[parent[u][i]] >= depth[v]) {
                u = parent[u][i];
            }
        }
        
        if (u == v) return u;
        
        // 同时提升u和v
        for (int i = LOG-1; i >= 0; i--) {
            if (parent[u][i] != parent[v][i]) {
                u = parent[u][i];
                v = parent[v][i];
            }
        }
        
        return parent[u][0];
    }
    
    // 8. 树的同构判断
    int calcSubtreeId(int u, int parent) {
        vector<int> childIds;
        
        for (auto edge : g[u]) {
            int v = edge.first;
            
            if (v == parent) continue;
            childIds.push_back(calcSubtreeId(v, u));
        }
        
        // 排序以确保同构子树获得相同ID
        sort(childIds.begin(), childIds.end());
        
        // 如果已经存在相同的子树结构，返回相同的ID
        if (subtreeId.count(childIds)) {
            return subtreeId[childIds];
        }
        
        // 否则分配新的ID
        return subtreeId[childIds] = idCounter++;
    }
    
    bool areTreesIsomorphic(TreeDP& otherTree) {
        // 重置ID计数器和映射
        idCounter = 0;
        subtreeId.clear();
        otherTree.idCounter = 0;
        otherTree.subtreeId.clear();
        
        // 计算两棵树的根节点子树ID
        int id1 = calcSubtreeId(root, -1);
        int id2 = otherTree.calcSubtreeId(otherTree.root, -1);
        
        return id1 == id2;
    }
    
    // 9. 树上路径统计
    void countPathsWithLength(int len) {
        targetLength = len;
        pathResult = 0;
        dfsCountPaths(root, -1);
    }
    
    void dfsCountPaths(int u, int parent) {
        pathLength[u] = 0; // 初始路径长度为0
        countPaths[u] = 0; // 初始路径数量为0
        
        // 统计子树中的路径
        vector<int> lengths;
        
        for (auto edge : g[u]) {
            int v = edge.first;
            int w = edge.second;
            
            if (v == parent) continue;
            
            dfsCountPaths(v, u);
            
            // 更新当前节点的路径长度
            pathLength[u] = max(pathLength[u], pathLength[v] + w);
            
            // 收集子节点的路径长度
            lengths.push_back(pathLength[v] + w);
            
            // 累加子树中的路径数量
            countPaths[u] += countPaths[v];
        }
        
        // 统计经过当前节点的路径
        sort(lengths.begin(), lengths.end());
        
        // 使用双指针统计长度等于targetLength的路径
        int left = 0, right = lengths.size() - 1;
        while (left < right) {
            if (lengths[left] + lengths[right] == targetLength) {
                if (lengths[left] == lengths[right]) {
                    // 相同长度，组合数为C(n,2)
                    int count = 0;
                    int val = lengths[left];
                    while (left <= right && lengths[left] == val) {
                        count++;
                        left++;
                    }
                    pathResult += count * (count - 1) / 2;
                } else {
                    // 不同长度，统计相同值的数量
                    int countLeft = 1, countRight = 1;
                    while (left < right && lengths[left] == lengths[left+1]) {
                        countLeft++;
                        left++;
                    }
                    while (left < right && lengths[right] == lengths[right-1]) {
                        countRight++;
                        right--;
                    }
                    pathResult += countLeft * countRight;
                    left++;
                    right--;
                }
            } else if (lengths[left] + lengths[right] < targetLength) {
                left++;
            } else {
                right--;
            }
        }
        
        // 检查从当前节点出发的路径
        for (int len : lengths) {
            if (len == targetLength) {
                countPaths[u]++;
            }
        }
        
        // 检查当前节点本身是否构成一条路径
        if (targetLength == 0) {
            countPaths[u]++;
        }
    }
    
    int getPathCount() {
        return pathResult;
    }
    
    // 10. 计算最大独立集
    void calcMaxIndependentSet() {
        dfsMaxIndependentSet(root, -1);
    }
    
    void dfsMaxIndependentSet(int u, int parent) {
        dpWithNode[u] = 1; // 选择当前节点
        dpWithoutNode[u] = 0; // 不选择当前节点
        
        for (auto edge : g[u]) {
            int v = edge.first;
            
            if (v == parent) continue;
            
            dfsMaxIndependentSet(v, u);
            
            // 如果选择当前节点，则不能选择子节点
            dpWithNode[u] += dpWithoutNode[v];
            
            // 如果不选择当前节点，则可以选择或不选择子节点
            dpWithoutNode[u] += max(dpWithNode[v], dpWithoutNode[v]);
        }
    }
    
    int getMaxIndependentSet() {
        return max(dpWithNode[root], dpWithoutNode[root]);
    }
    
    // 11. 计算最小点覆盖
    void calcMinVertexCover() {
        dfsMinVertexCover(root, -1);
    }
    
    void dfsMinVertexCover(int u, int parent) {
        mvcWithNode[u] = 1; // 选择当前节点
        mvcWithoutNode[u] = 0; // 不选择当前节点
        
        bool hasChild = false;
        
        for (auto edge : g[u]) {
            int v = edge.first;
            
            if (v == parent) continue;
            
            hasChild = true;
            dfsMinVertexCover(v, u);
            
            // 如果选择当前节点，子节点可以选择或不选择
            mvcWithNode[u] += min(mvcWithNode[v], mvcWithoutNode[v]);
            
            // 如果不选择当前节点，则必须选择子节点
            mvcWithoutNode[u] += mvcWithNode[v];
        }
        
        // 如果是叶子节点且不选择，则无法覆盖父节点与该节点的边
        if (!hasChild) {
            mvcWithoutNode[u] = INT_MAX / 2; // 设置为一个很大的值
        }
    }
    
    int getMinVertexCover() {
        return min(mvcWithNode[root], mvcWithoutNode[root]);
    }
};

// 使用示例
int main() {
    int n; // 节点数
    cin >> n;
    
    // 创建树形DP对象，以节点0为根
    TreeDP tree(n, 0);
    
    // 构建树
    for (int i = 0; i < n - 1; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        tree.addEdge(u, v, w);
    }
    
    // 1. 计算树的直径
    tree.calcDiameter();
    cout << "树的直径: " << tree.getDiameter() << endl;
    
    // 2. 计算树的重心
    tree.findCentroid();
    cout << "树的重心: " << tree.getCentroid() << endl;
    
    // 3. 计算每个节点的最远距离
    tree.calcMaxDistance();
    cout << "节点0的最远距离: " << tree.getMaxDistance(0) << endl;
    
    // 4. 计算子树大小
    tree.calcSubtreeSize();
    cout << "节点0的子树大小: " << tree.getSubtreeSize(0) << endl;
    
    // 5. 计算树的高度
    tree.calcHeight();
    cout << "节点0的子树高度: " << tree.getHeight(0) << endl;
    
    // 6. 计算树的深度
    tree.calcDepth();
    cout << "节点0的深度: " << tree.getDepth(0) << endl;
    
    // 7. 预处理LCA
    tree.preprocessLCA();
    cout << "节点1和节点2的LCA: " << tree.queryLCA(1, 2) << endl;
    
    // 8. 树的同构判断（需要两棵树）
    /*
    TreeDP tree2(n2, 0);
    // 构建第二棵树...
    if (tree.areTreesIsomorphic(tree2)) {
        cout << "两棵树同构" << endl;
    } else {
        cout << "两棵树不同构" << endl;
    }
    */
    
    // 9. 树上路径统计
    tree.countPathsWithLength(3); // 统计长度为3的路径数量
    cout << "长度为3的路径数量: " << tree.getPathCount() << endl;
    
    // 10. 计算最大独立集
    tree.calcMaxIndependentSet();
    cout << "最大独立集大小: " << tree.getMaxIndependentSet() << endl;
    
    // 11. 计算最小点覆盖
    tree.calcMinVertexCover();
    cout << "最小点覆盖大小: " << tree.getMinVertexCover() << endl;
    
    return 0;
}