#include <bits/stdc++.h>
#define int long long
using namespace std;
using ar2 = array<int, 2>;
const int MAXNM = 500 * 500 + 10;
const int INF = 1e9;  // 题目中无路径时定义为1e9

int n, m;
vector<ar2> g[MAXNM];
int dep[MAXNM];  // 存储源点到各个点的最小花费
bool vis[MAXNM];

// Dijkstra: 计算从 s 到所有节点的最短 0/1 花费
void dij(int s, int total) {
    // 初始化
    for (int i = 1; i <= total; i++) {
        vis[i] = false;
        dep[i] = INF;
    }
    priority_queue<ar2, vector<ar2>, greater<ar2>> q;
    dep[s] = 0;
    q.push({0, s});

    while (!q.empty()) {
        auto [d, u] = q.top();
        q.pop();
        if (vis[u]) continue;
        vis[u] = true;
        for (auto &e : g[u]) {
            int v = e[0], w = e[1];
            if (!vis[v] && dep[v] > d + w) {
                dep[v] = d + w;
                q.push({dep[v], v});
            }
        }
    }
}

void solve() {
    while (cin >> n >> m) {
        if (n == 0 && m == 0) break;
        vector<string> board(n);
        for (int i = 0; i < n; i++) {
            cin >> board[i];
        }

        int total = n * m;
        // 清空邻接表
        for (int i = 1; i <= total; i++) {
            g[i].clear();
        }
        // 映射函数：(i,j) -> [1, total]
        auto id = [&](int x, int y) {
            return x * m + y + 1;
        };
        // 构建图
        int dx[4] = {1, -1, 0, 0};
        int dy[4] = {0, 0, 1, -1};
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                int u = id(i, j);
                for (int d = 0; d < 4; d++) {
                    int ni = i + dx[d], nj = j + dy[d];
                    if (ni >= 0 && ni < n && nj >= 0 && nj < m) {
                        int v = id(ni, nj);
                        int w = (board[i][j] == board[ni][nj] ? 0 : 1);
                        g[u].push_back({v, w});
                    }
                }
            }
        }
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        int src = id(x1, y1);
        int dst = id(x2, y2);

        dij(src, total);
        cout << dep[dst] << "\n";
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}
