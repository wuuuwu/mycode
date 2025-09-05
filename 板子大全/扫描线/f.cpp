#include <bits/stdc++.h>
using namespace std;

#define int long long
const int INF = 1e18;
const int MAX_N = 5e5 + 10;

int d[4 * MAX_N], a[MAX_N], ans[MAX_N];
map<int, int> pos;

// 维护函数：区间最小值
void maintain(int p) {
    d[p] = min(d[p * 2], d[p * 2 + 1]);
}

// 单点修改，无懒标记
void update(int p, int s, int t, int pos, int val) {
    if (s == t) {
        d[p] = val;
        return;
    }
    int m = (s + t) / 2;
    if (pos <= m) update(p * 2, s, m, pos, val);
    else update(p * 2 + 1, m + 1, t, pos, val);
    maintain(p);
}

// 区间最小值查询
int getmin(int p, int s, int t, int l, int r) {
    if (l > t || r < s) return INF;         // 不相交
    if (l <= s && t <= r) return d[p];      // 完全包含
    int m = (s + t) / 2;
    return min(getmin(p * 2, s, m, l, r),
               getmin(p * 2 + 1, m + 1, t, l, r));
}

struct Query {
    int l, r, id;
};
vector<Query> q[MAX_N];

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) cin >> a[i];

    for (int i = 0; i < m; ++i) {
        int l, r;
        cin >> l >> r;
        q[r].push_back({l, r, i});
    }

    // 初始化线段树为 INF
    fill(d, d + 4 * MAX_N, INF);

    for (int i = 1; i <= n; ++i) {
        if (pos[a[i]]) {
            int pre = pos[a[i]];
            update(1, 1, n, pre, i - pre);
        }
        pos[a[i]] = i;

        for (auto [l, r, id] : q[i]) {
            int res = getmin(1, 1, n, l, r);
            ans[id] = (res == INF ? -1 : res);
        }
    }

    for (int i = 0; i < m; ++i) {
        cout << ans[i] << '\n';
    }

    return 0;
}
