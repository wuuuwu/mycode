#include <bits/stdc++.h>
#include <random>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
#define all(x) begin(x), end(x)
#define dbg(x) cout << #x << ": " << x << endl;
#define vdbg(v)           \
    cout << #v << ": ";   \
    for (auto &x : v)     \
        cout << x << " "; \
    cout << endl;
const int N = 1e6 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

const int MAXN = 1e6 + 5;
int n;          // 数组大小
int a[MAXN];    // 原始数组
int tree1[MAXN]; // 维护差分数组 d[i]
int tree2[MAXN]; // 维护 i*d[i]

// 计算lowbit
int lowbit(int x) {
    return x & (-x);
}

// 单点更新：将位置i的值增加val
void update(int tree[], int i, int val) {
    while (i <= n) {
        tree[i] += val;
        i += lowbit(i);
    }
}

// 前缀和查询：计算[1,i]的和
int query(int tree[], int i) {
    int sum = 0;
    while (i > 0) {
        sum += tree[i];
        i -= lowbit(i);
    }
    return sum;
}

// 区间更新：[l, r] += val
void range_update(int l, int r, int val) {
    update(tree1, l, val);
    update(tree1, r + 1, -val);
    update(tree2, l, l * val);
    update(tree2, r + 1, (r + 1) * (-val));
}

// 区间查询：[l, r]的和
int range_query(int l, int r) {
    auto sum = [](int x) {
        if (x == 0) return 0LL;
        return (x + 1) * query(tree1, x) - query(tree2, x);
    };
    return sum(r) - sum(l - 1);
}

// 初始化树状数组
void build() {
    memset(tree1, 0, sizeof(tree1));
    memset(tree2, 0, sizeof(tree2));
    
    vector<int> d(n + 2, 0); // 差分数组
    for (int i = 1; i <= n; i++) {
        d[i] = a[i] - a[i - 1];
    }
    
    for (int i = 1; i <= n; i++) {
        update(tree1, i, d[i]);
        update(tree2, i, i * d[i]);
    }
}

void solve() {
    int q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    build();

    for (int i = 0; i < q; i++) {
        int op;
        cin >> op;
        if (op == 1) { // 区间更新
            int l, r, x;
            cin >> l >> r >> x;
            range_update(l, r, x);
        } else if (op == 2) { // 区间查询
            int l, r;
            cin >> l >> r;
            cout << range_query(l, r) << endl;
        }
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}