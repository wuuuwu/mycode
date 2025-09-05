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

const int MAXN = 2050;
int n, m;
long long t1[MAXN][MAXN], t2[MAXN][MAXN], t3[MAXN][MAXN], t4[MAXN][MAXN];

inline int lowbit(int x) { return x & -x; }

void add(int x, int y, int val) {
    for (int i = x; i <= n; i += lowbit(i))
        for (int j = y; j <= m; j += lowbit(j)) {
            t1[i][j] += val;
            t2[i][j] += val * x;
            t3[i][j] += val * y;
            t4[i][j] += val * x * y;
        }
}

long long sum(int x, int y) {
    long long res = 0;
    for (int i = x; i > 0; i -= lowbit(i))
        for (int j = y; j > 0; j -= lowbit(j)) {
            res += (x + 1) * (y + 1) * t1[i][j];
            res -= (y + 1) * t2[i][j];
            res -= (x + 1) * t3[i][j];
            res += t4[i][j];
        }
    return res;
}

void rangeUpdate(int a, int b, int c, int d, int x) {
    add(a, b, x);
    add(a, d + 1, -x);
    add(c + 1, b, -x);
    add(c + 1, d + 1, x);
}

long long rangeQuery(int a, int b, int c, int d) {
    return sum(c, d) - sum(a - 1, d) - sum(c, b - 1) + sum(a - 1, b - 1);
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    cin >> n >> m;
    int op;
    while (cin >> op) {
        if (op == 1) {
            int a, b, c, d, x;
            cin >> a >> b >> c >> d >> x;
            rangeUpdate(a, b, c, d, x);
        } else {
            int a, b, c, d;
            cin >> a >> b >> c >> d;
            cout << rangeQuery(a, b, c, d) << endl;
        }
    }
    return 0;
}