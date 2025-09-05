#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// ===== 全局常量与数据结构 =====
const int MAXN = 300000 + 5;  // 题目 N ≤ 3e5
vector<int> adj[MAXN];
int par[MAXN], in[MAXN], out[MAXN], dfsTime;
int edge_u[MAXN], edge_v[MAXN];
int N, Q, S;

// Fenwick 树 (1…N) 用于区间前缀和
struct Fenwick {
    vector<ll> f;
    Fenwick(int n): f(n+1, 0) {}
    void add(int i, ll v) {
        for (; i < f.size(); i += i & -i)
            f[i] += v;
    }
    ll sum(int i) const {
        ll s = 0;
        for (; i > 0; i -= i & -i)
            s += f[i];
        return s;
    }
    // 区间和 [l..r]
    ll rangeSum(int l, int r) const {
        return sum(r) - sum(l-1);
    }
};

// ===== 1. DFS 扁平化 =====
void dfs(int u, int p) {
    par[u] = p;
    in[u] = ++dfsTime;
    for (int v : adj[u]) {
        if (v == p) continue;
        dfs(v, u);
    }
    out[u] = dfsTime;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // --- 输入与建树 ---
    cin >> N;
    for(int i = 1; i < N; i++){
        cin >> edge_u[i] >> edge_v[i];
        adj[ edge_u[i] ].push_back(edge_v[i]);
        adj[ edge_v[i] ].push_back(edge_u[i]);
    }
    // 根节点 S（题目没明确给根，这里我们也可以任选 1 号）
    S = 1;
    dfsTime = 0;
    dfs(S, 0);

    // --- 初始化 BIT 和 total ---
    Fenwick bit(N);
    ll total = 0;
    // 所有节点初值 1
    for(int u = 1; u <= N; ++u){
        bit.add(in[u], 1);
        total += 1;
    }

    // --- 处理查询 ---
    cin >> Q;
    while(Q--){
        int type;
        cin >> type;
        if(type == 1){
            int x;
            ll w;
            cin >> x >> w;
            bit.add(in[x], w);
            total += w;
        }
        else if(type == 2){
            int y;
            cin >> y;
            // 找出被“砍下”的那端子节点 v
            int u = edge_u[y], v = edge_v[y];
            if(par[u] == v) swap(u, v);
            // 现在 par[v] == u
            ll sub = bit.rangeSum(in[v], out[v]);
            // 差值 = |total − 2*sub|
            ll diff = total - 2*sub;
            if (diff < 0) diff = -diff;
            cout << diff << "\n";
        }
    }

    return 0;
}