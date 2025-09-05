// 分析代码的DFS
#include <bits/stdc++.h>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
#define NO              \
    {                   \
        cout << "NO\n"; \
        return;         \
    }
#define YES              \
    {                    \
        cout << "YES\n"; \
        return;          \
    }
#define dbg(x) cout << #x << ": " << x << endl;
#define vdbg(v)           \
    cout << #v << ": ";   \
    for (auto &x : v)     \
        cout << x << " "; \
    cout << endl;
const int N = 2e5 + 10;
const int inf = LLONG_MAX / 2;
const int base = 122 - 97 + 1;
const int md = 1000000007;
const int mod = 998244353;
const double eps = 1e-9;
using namespace std;

int dx[] = {1, 0, -1, 0};
int dy[] = {0, 1, 0, -1};
/*
 2
3 1
 4
*/
int n, m;
vector<vector<char>> g;
int dfs(int x, int y, int xx, int yy)
{
    // 如果当前位置是障碍物 '#'
    if (g[x][y] == '#')
    {
        for (int i = 0; i < 4; i++)
        {
            // 跳过回溯方向或越界的位置
            if (dx[i] == xx && dy[i] == yy || x + dx[i] < 0 || x + dx[i] >= n || y + dy[i] < 0 || y + dy[i] >= m)
                continue;
            // 如果相邻位置不是 '.'，则递归调用 dfs
            if (g[x + dx[i]][y + dy[i]] != '.')
                return dfs(x + dx[i], y + dy[i], -dx[i], -dy[i]);
        }
    }
    // 如果当前位置是数字
    if (g[x][y] >= '0' && g[x][y] <= '9')
        return g[x][y] - '0';
    // 如果当前位置是 '+' 运算符
    if (g[x][y] == '+')
    {
        multiset<int> s;
        for (int i = 0; i < 4; i++)
        {
            // 跳过回溯方向或越界的位置
            if (dx[i] == xx && dy[i] == yy || x + dx[i] < 0 || x + dx[i] >= n || y + dy[i] < 0 || y + dy[i] >= m)
                continue;
            // 如果相邻位置不是 '.'，则递归调用 dfs 并将结果插入 multiset
            if (g[x + dx[i]][y + dy[i]] != '.')
                s.insert(dfs(x + dx[i], y + dy[i], -dx[i], -dy[i]));
        }
        // 取出 multiset 中最小的两个值相加
        int ans = *next(s.begin()) + *s.begin();
        return ans;
    }
    // 如果当前位置是 '-' 运算符
    if (g[x][y] == '-')
    {
        multiset<int> s;
        for (int i = 0; i < 4; i++)
        {
            // 跳过回溯方向或越界的位置
            if (dx[i] == xx && dy[i] == yy || x + dx[i] < 0 || x + dx[i] >= n || y + dy[i] < 0 || y + dy[i] >= m)
                continue;
            // 如果相邻位置不是 '.'，则递归调用 dfs 并将结果插入 multiset
            if (g[x + dx[i]][y + dy[i]] != '.')
                s.insert(dfs(x + dx[i], y + dy[i], -dx[i], -dy[i]));
        }
        // 取出 multiset 中最小的两个值相减
        int ans = *next(s.begin()) - *s.begin();
        return ans;
    }
    // 如果当前位置是 '*' 运算符
    if (g[x][y] == '*')
    {
        multiset<int> s;
        for (int i = 0; i < 4; i++)
        {
            // 跳过回溯方向或越界的位置
            if (dx[i] == xx && dy[i] == yy || x + dx[i] < 0 || x + dx[i] >= n || y + dy[i] < 0 || y + dy[i] >= m)
                continue;
            // 如果相邻位置不是 '.'，则递归调用 dfs 并将结果插入 multiset
            if (g[x + dx[i]][y + dy[i]] != '.')
                s.insert(dfs(x + dx[i], y + dy[i], -dx[i], -dy[i]));
        }
        // 取出 multiset 中最小的两个值相乘
        int ans = (*next(s.begin())) * (*s.begin());
        return ans;
    }
    // 如果当前位置是 '/' 运算符
    if (g[x][y] == '/')
    {
        multiset<int> s;
        for (int i = 0; i < 4; i++)
        {
            // 跳过回溯方向或越界的位置
            if (dx[i] == xx && dy[i] == yy || x + dx[i] < 0 || x + dx[i] >= n || y + dy[i] < 0 || y + dy[i] >= m)
                continue;
            // 如果相邻位置不是 '.'，则递归调用 dfs 并将结果插入 multiset
            if (g[x + dx[i]][y + dy[i]] != '.')
                s.insert(dfs(x + dx[i], y + dy[i], -dx[i], -dy[i]));
        }
        // 取出 multiset 中最小的两个值相除
        int ans = (*next(s.begin())) / (*s.begin());
        return ans;
    }
}

void solve()
{
    cin >> n >> m;
    vector<vector<char>> gg(n, vector<char>(m));
    g = gg;
    int x, y;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> g[i][j];
            if (g[i][j] == 'P')
                x = i, y = j;
        }
    }
    for (int i = 0; i < 4; i++)
    {
        if (x + dx[i] < 0 || x + dx[i] >= n || y + dy[i] < 0 || y + dy[i] >= m)
            continue;
        if (g[x + dx[i]][y + dy[i]] != '.')
        {
            cout << dfs(x + dx[i], y + dy[i], -dx[i], -dy[i]) << endl;
            return;
        }
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--)
        solve();
    return 0;
}