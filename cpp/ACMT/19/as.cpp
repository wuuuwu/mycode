#include<iostream>
#include<math.h>
#include<unordered_set>
#include<unordered_map>
#include<list>
#include<string>
#include<limits.h>
#include<vector>
#include<queue>
#include<algorithm>
#include<stack>
#include<set>
#include<sstream>
#include<utility>
#include<cstring>
#define int long long
#define endl '\n'
using namespace std;

class SegmentTree {
public:
    SegmentTree(vector<int>& arr) :n(arr.size()), tree(4 * n, neutralElement), lazy(4 * n, 0) {
        exp = ceil(log(n) / log(2));
        int init = 1 << exp;
        for (int node = init; node < init + n; node++) {
            tree[node] = arr[node - init];
        }
        for (int node = 2 * init - 1; node >= 2; node--) {
            tree[node / 2] = func(tree[node], tree[node / 2]);
        }//建树
    }
    int query(int L, int R) {
        L++, R++;
        return query_util(L, R, 1, 1, 1 << exp);
    }//查询
    void section_modify(int L, int R, int v) {
        L++; R++;
        modify_util(L, R, v, 1, 1, 1 << exp);
    }
    void update(int x, int val) {
        x++;
        update_util(x, val, 1, 1, 1 << exp);
    }
    void pushdown(int node, int start, int end) {
        if (lazy[node] == 0)
            return;
        tree[node] += lazy[node] * (end - start + 1);
        if (node < 1 << exp) {
            lazy[2 * node] += lazy[node];
            lazy[2 * node + 1] += lazy[node];
        }
        lazy[node] = 0;
    }
    void say() { for (int x : tree)cout << x << " "; cout << endl; }

private:
    int neutralElement = 0, n, exp;
    int func(int a, int b) { return a + b; }
    vector<int> tree, lazy;
    int query_util(int L, int R, int node, int start, int end) {
        pushdown(node, start, end);//更新节点并向下传递标记
        if (R < start || end < L)
            return neutralElement;
        if (L <= start && end <= R)
            return tree[node];

        int mid = (start + end) / 2;
        int left_query = query_util(L, R, 2 * node, start, mid);
        int right_query = query_util(L, R, 2 * node + 1, mid + 1, end);
        return func(left_query, right_query);
    }
    void modify_util(int L, int R, int v, int node, int start, int end) {
        pushdown(node, start, end);//更新节点并向下传递标记
        if (R < start || end < L)
            return;
        if (L <= start && end <= R) {
            lazy[node] += v;
            pushdown(node, start, end);
            return;
        }

        int mid = (start + end) / 2;
        modify_util(L, R, v, 2 * node, start, mid);
        modify_util(L, R, v, 2 * node + 1, mid + 1, end);
        tree[node] = func(tree[2 * node], tree[2 * node + 1]);

    }
    void update_util(int x, int val, int node, int start, int end) {
        pushdown(node, start, end);//更新节点并向下传递标记
        if (x < start || end < x)
            return;
        if (x == start && x == end) {
            tree[node] = val;
            return;
        }

        int mid = (start + end) / 2;
        update_util(x, val, 2 * node, start, mid);
        update_util(x, val, 2 * node + 1, mid + 1, end);
        tree[node] = func(tree[2 * node], tree[2 * node + 1]);
    }
};

void solve() {
    int n, q; cin >> n >> q;
    vector<int> v(n);
    for (auto& x : v)cin >> x;
    SegmentTree st(v);
    while (q--) {
        int op; cin >> op;
        if (op == 1) {
            int i; cin >> i;
            cout << st.query(i, i) << '\n';
            st.update(i, 0);
        }
        else if (op == 2) {
            int i, v; cin >> i >> v;
            st.update(i, st.query(i, i) + v);
        }
        else {
            int i, j; cin >> i >> j;
            cout << st.query(i, j) << '\n';
        }
    }
}

signed main() {
    ios::sync_with_stdio(false); cin.tie(0);
    int t = 1;
    cin >> t;
    int T = t;
    while (t--) {
        cout << "Case " << T - t << ":\n";
        solve();
    }
    return 0;
}