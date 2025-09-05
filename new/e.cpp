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
const int N = 1e9 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;
struct edge
{
    int a, b, c;
};

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<vector<int>> workers(k + 1); // 工人1~k
    for (int i = 0; i < n; ++i)
    {
        int w, t;
        cin >> w >> t;
        workers[w].push_back(t);
    }
    int ans = 0;
    for (int i = 1; i <= k; ++i)
    {
        auto &times = workers[i];
        sort(times.begin(), times.end());
        int cnt = times.size();
        for (int j = 0; j < cnt; ++j)
        {
            int t = times[j] + j; // 前面j个已占用的时间
            if (i < k)
            {
                ans = max(ans, t + 1); // 传递到下一个工人，多1分钟
            }
            else
            {
                ans = max(ans, t);
            }
        }
    }
    cout << ans << '\n';
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}