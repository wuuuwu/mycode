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
const int N = 5 * 1e5 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

const int MAXN = 500010;
const int LOG = 20; // 因为 2^19 > 500000

vector<int> adj[MAXN];
int fa[MAXN][LOG], dep[MAXN];

// 快速读取输入，避免超时
inline void read(int &x)
{
    x = 0;
    char ch = getchar();
    bool f = false;
    while (!isdigit(ch))
    {
        if (ch == '-')
            f = true;
        ch = getchar();
    }
    while (isdigit(ch))
    {
        x = x * 10 + (ch ^ 48);
        ch = getchar();
    }
    x = f ? -x : x;
}

// 倍增法预处理
void dfs(int u, int parent)
{
    dep[u] = dep[parent] + 1;
    fa[u][0] = parent;
    for (int i = 1; i < LOG; ++i)
        fa[u][i] = fa[fa[u][i - 1]][i - 1];

    for (auto v : adj[u])
    {
        if (v != parent)
            dfs(v, u);
    }
}

// 查询 LCA
int lca(int x, int y)
{
    if (dep[x] < dep[y])
        swap(x, y);

    // 将 x 上提至与 y 同深度
    for (int i = LOG - 1; i >= 0; --i)
        if (dep[fa[x][i]] >= dep[y])
            x = fa[x][i];

    if (x == y)
        return x;

    // 同步上提直到找到 LCA
    for (int i = LOG - 1; i >= 0; --i)
        if (fa[x][i] != fa[y][i])
            x = fa[x][i], y = fa[y][i];

    return fa[x][0];
}

void solve()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    int N, M, S;
    read(N), read(M), read(S);

    for (int i = 1; i < N; ++i)
    {
        int u, v;
        read(u), read(v);
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    dfs(S, 0); // 从根节点开始构建 fa 和 dep

    while (M--)
    {
        int a, b;
        read(a), read(b);
        printf("%d\n", lca(a, b));
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    // cin >> t;
    //  int T = t;
    //  cout << fixed << setprecision(12);
    //  freopen("restore.in", "r", stdin);
    //  freopen("restore.out", "w", stdout);
    while (t--)
    {
        // cout << "Case #" << T - t << ":\n";
        solve();
    }
    return 0;
}
