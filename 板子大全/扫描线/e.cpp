/*
*/

// #include <bits/stdc++.h>
// using namespace std;

// const int MAX_X = 2e5 + 2;
// const int INF = INT_MAX;

// class SegmentTree {
// private:
//     vector<int> min_last;
//     int size;
    
// public:
//     SegmentTree(int max_x) {
//         size = 1;
//         while (size <= max_x) size <<= 1;
//         min_last.resize(2 * size, -1);
//         for (int i = size; i < 2*size; ++i) min_last[i] = -1;
//         for (int i = size-1; i > 0; --i)
//             min_last[i] = min(min_last[2*i], min_last[2*i+1]);
//     }
    
//     void update(int x, int value) {
//         x += size;
//         min_last[x] = value;
//         for (x >>= 1; x >= 1; x >>= 1)
//             min_last[x] = min(min_last[2*x], min_last[2*x+1]);
//     }
    
//     int query(int k, int l) {
//         return query(1, 0, size-1, k, l);
//     }
    
// private:
//     int query(int node, int node_l, int node_r, int k, int l) {
//         if (node_l > k) return INF;
//         if (node_r > k) {
//             int mid = (node_l + node_r) / 2;
//             return min(
//                 query(2*node, node_l, mid, k, l),
//                 query(2*node+1, mid+1, node_r, k, l)
//             );
//         }
//         if (min_last[node] >= l) return INF;
//         if (node_l == node_r) return node_l;
        
//         int mid = (node_l + node_r) / 2;
//         int left = query(2*node, node_l, mid, k, l);
//         return left != INF ? left : query(2*node+1, mid+1, node_r, k, l);
//     }
// };

// struct Query { int l, r, idx; };

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
    
//     int n, m;
//     cin >> n >> m;
    
//     vector<int> a(n);
//     for (int i = 0; i < n; ++i) cin >> a[i];
    
//     vector<Query> queries(m);
//     for (int i = 0; i < m; ++i) {
//         int l, r; cin >> l >> r;
//         queries[i] = {l-1, r-1, i}; // 转换为0-based
//     }
//     sort(queries.begin(), queries.end(), [](auto& a, auto& b) {
//         return a.r < b.r;
//     });
    
//     SegmentTree st(MAX_X);
//     vector<int> ans(m);
//     int ptr = 0;
    
//     for (int r = 0; r < n; ++r) {
//         st.update(a[r], r);
        
//         while (ptr < m && queries[ptr].r == r) {
//             auto& q = queries[ptr];
//             int k = q.r - q.l + 1;
//             int res = st.query(k, q.l);
//             ans[q.idx] = (res != INF) ? res : k;
//             ptr++;
//         }
//     }
    
//     for (int x : ans) cout << x << '\n';
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

static const int MAXA = 200000;  // a[i] 的最大值
struct SegTree {
    // 存每个区间的最小 last[]
    vector<int> mn;
    int n;
    SegTree(int _n): n(_n) {
        mn.assign(4*(n+1), 0);
    }
    // 单点更新：把下标 pos (对应数值 v) 的 last 改为 val
    void update(int o, int l, int r, int pos, int val) {
        if (l == r) {
            mn[o] = val;
            return;
        }
        int mid = (l + r) >> 1;
        if (pos <= mid) update(o<<1, l, mid, pos, val);
        else           update(o<<1|1, mid+1, r, pos, val);
        mn[o] = min(mn[o<<1], mn[o<<1|1]);
    }
    // 找最小的 x in [ql..qr] 使得 mn_at_leaf(x) < L
    int find_mex(int o, int l, int r, int L) {
        if (l == r) return l;
        int mid = (l + r) >> 1;
        if (mn[o<<1] < L) 
            return find_mex(o<<1, l, mid, L);
        else 
            return find_mex(o<<1|1, mid+1, r, L);
    }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;
    vector<int> a(n+1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    // 读入查询并离线：按 r 排序
    struct Query { int l, r, idx; };
    vector<Query> qs(m);
    for (int i = 0; i < m; i++) {
        cin >> qs[i].l >> qs[i].r;
        qs[i].idx = i;
    }
    sort(qs.begin(), qs.end(), [](auto &A, auto &B){
        return A.r < B.r;
    });

    vector<int> ans(m);
    vector<int> last(MAXA+1, 0);
    SegTree st(MAXA+1);

    int cur_r = 0;
    for (auto &q : qs) {
        // 扫到 q.r
        while (cur_r < q.r) {
            cur_r++;
            int v = a[cur_r];
            // 更新 v 对应叶子的 last[v] = cur_r
            st.update(1, 0, MAXA, v, cur_r);
        }
        // 在值域 [0..MAXA] 上找第一个 last[x] < q.l
        ans[q.idx] = st.find_mex(1, 0, MAXA, q.l);
    }

    // 输出答案
    for (int i = 0; i < m; i++) {
        cout << ans[i] << "\n";
    }
    return 0;
}
