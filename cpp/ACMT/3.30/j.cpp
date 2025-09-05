#include <bits/stdc++.h>
#include <limits.h>
#include <random>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
#define dbg(x) cout << #x << ": " << x << endl;
#define vdbg(v)           \
    cout << #v << ": ";   \
    for (auto &x : v)     \
        cout << x << " "; \
    cout << endl;
const int N = 1e5 + 10;
const int inf = 1e9 + 1;
const int base = 122 - 97 + 1;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

void solve()
{
    // freopen("evacuation.in","r",stdin);
    // freopen("evacuation.out","w",stdout);
    int n, m;
    cin >> n;
    vector<priority_queue<int>> pq(2);
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        if (pq[0].empty() || pq[1].empty())
        {
            for (int j = 0; j < 2; j++)
            {
                if (pq[j].empty())
                {
                    pq[j].push(a);
                    break;
                }
            }
        }
        else
        {
            int ret1 = 0;
            int ret2 = 0;
            int mor = 0;
            int sma = inf;
            bool is_big = false;
            for (int j = 0; j < 2; j++)
            {
                if (a >= pq[j].top())
                {
                    is_big = true;
                    if (mor < pq[j].top())
                    {
                        mor = pq[j].top();
                        ret1 = j;
                    }
                }
                else
                {
                    if (pq[j].top() - a < sma)
                    {
                        sma = pq[j].top() - a;
                        ret2 = j;
                    }
                }
            }
            if (is_big)
            {
                pq[ret1].push(a);
            }
            else
            {
                sum += sma;
                pq[ret2].push(a);
            }
        }
    }
    cout << sum << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    // cin >> t;
    while (t--)
        solve();
    return 0;
}