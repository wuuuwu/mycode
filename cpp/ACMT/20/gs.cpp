#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<string>
#define ll long long
using namespace std;

ll n, m, i, j, u, v, total;
int flag = 0;
struct edge {
    ll start, to;
    ll time;
} bian[2000005];
ll f[100000];
long long ans;

// 优化后的并查集查找函数，使用路径压缩
ll find(ll x) {
    if (f[x] == x) return x;
    return f[x] = find(f[x]);
}

bool cmp(edge a, edge b) {
    return a.time < b.time;
}

inline void kruskal() {
    for (ll i = 1; i <= m; i++) {
        u = find(bian[i].start);
        v = find(bian[i].to);
        if (u == v) continue;
        ans += bian[i].time;
        f[u] = v;
        total++;
        if (total == n - 1) break;
    }
    if (total < n - 1) flag = 1;
}

int main() {
    int l;
    cin >> l;
    n = l; 
    int edge_count = 0;  // 用于存储边的数量
    for (i = 1; i <= l; i++) f[i] = i;
    for (int i = 1; i <= l; i++) {
        for (int j = 1; j <= l; j++) {
            int xxx;
            cin >> xxx;
            if (j > i) {
                edge_count++;
                bian[edge_count].start = i;
                bian[edge_count].to = j;
                bian[edge_count].time = xxx;
            }
        }
    }
    m = (l-1)*(l)/2;  // m 等于实际存储的边数
    sort(bian + 1, bian + m + 1, cmp);
    kruskal();
    if (flag == 1) {
        std::cout << "无法构成最小生成树" << std::endl;
    } else {
        std::cout << ans << std::endl;
    }
    return 0;
}