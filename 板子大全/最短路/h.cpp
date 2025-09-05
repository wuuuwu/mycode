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
const int INF = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

void solve()
{
    int n, m, b;
    cin >> n >> m >> b;

    vector<int> fee(n + 1, 0);
    for (int i = 1; i <= n; i++)
        cin >> fee[i];
    vector<vector<pair<int, int>>> adj(n + 1);
    for (int i = 1; i <= m; i++)
    {
        int u, v, c;
        cin >> u >> v >> c;
        adj[u].push_back({v, c});
        adj[v].push_back({u, c});
    }

    vector<int> vals = fee;
    sort(vals.begin() + 1,vals.end());
    vals.erase(unique(vals.begin()+1,vals.end()),vals.end());
    auto ok = [&](int maxfee)
    {
        if (fee[1] > maxfee || fee[n] > maxfee)
            return false;
        vector<int> dist(n + 1, inf);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
        dist[1] = 0;
        pq.push({0, 1});
        while (!pq.empty())
        {
            auto [d, u] = pq.top();
            pq.pop();
            if (d > dist[u])
                continue;
            if (d > b)
                break;
            for (auto &e : adj[u])
            {
                int v = e.first;
                int w = e.second;
                if (fee[v] > maxfee)
                    continue; // 不能经过费用超标的城市
                if (dist[v] > d + w)
                {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }
        return dist[n] <= b;
    };
    int ans = -1;
    int l = 1,r = vals.size() - 1;
    while(l<=r)
    {
        int mid = (l+r) >> 1;
        if(ok(vals[mid]))
        {
            ans = vals[mid];
            r = mid -1;
        }
        else{
            l = mid+1;
        }
    } 
    if (ans < 0)
        cout << "AFK\n";
    else
        cout << ans << "\n";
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
