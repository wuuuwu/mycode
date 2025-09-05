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

void bfs(vector<vector<int>> &num, vector<int> &vis, int s)
{
    fill(vis.begin(), vis.end(), false);
    queue<int> q;
    q.push(s);
    vis[s] = 1;

    while (!q.empty())
    {
        int u = q.front();
        q.pop();

        for (int v : num[u])
        {
            if (!vis[v])
            {
                vis[v] = 1;
                q.push(v);
            }
        }
    }
}

void solve()
{
    int n, m;
    cin >> n >> m;
    int ans = 0;
    vector<vector<int>> num(n + 1);
    vector<vector<int>> had(n + 1, vector<int>(n + 1, 0));
    for (int i = 0; i < m; i++)
    {
        int x, y;
        cin >> x >> y;
        num[x].push_back(y);
        had[x][y] = 1;
    }

    vector<int> vis(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        bfs(num, vis, i);
        for (int j = 1; j <= n; j++)
        {
            if (j == i)
                continue;
            if (vis[j] && !had[i][j])
            {
                ans++;
            }
        }
    }
    cout << ans << endl;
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

