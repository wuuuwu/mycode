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

const int MAXN = 4500;
int n, m;
long long tree[MAXN][MAXN]; // 改为long long防止溢出

int lowbit(int x) {
    return x & (-x);
}

// 单点更新函数保持不变
void update(int x, int y, int val) {
    for (int i = x; i <= n; i += lowbit(i))
        for (int j = y; j <= m; j += lowbit(j))
            tree[i][j] += val;
}

// 前缀和查询函数保持不变
long long query(int x, int y) {
    long long sum = 0;
    for (int i = x; i > 0; i -= lowbit(i))
        for (int j = y; j > 0; j -= lowbit(j))
            sum += tree[i][j];
    return sum;
}

// 新增区间修改函数
void rangeUpdate(int a, int b, int c, int d, int k) {
    update(a, b, k);
    update(a, d + 1, -k);
    update(c + 1, b, -k);
    update(c + 1, d + 1, k);
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0); // 输入输出优化
    
    cin >> n >> m;
    int op;
    while (cin >> op) {
        if (op == 1) {
            int a, b, c, d, k;
            cin >> a >> b >> c >> d >> k;
            rangeUpdate(a, b, c, d, k); // 处理区间修改
        } else {
            int x, y;
            cin >> x >> y;
            cout << query(x, y) << endl; // 单点查询直接返回前缀和
        }
    }
    return 0;
}
