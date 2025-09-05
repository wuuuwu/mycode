#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
#define PI acos(-1.0)
const int inf = 0x3f3f3f3f;
const int INF = 0x3f3f3f3f3f3f3f3f;
typedef __int128 lll;
const int N = 1e5 + 10;
const int mod = 1000000007;
bool cmp(int a, int b)
{
    return a > b;
}
vector<int> xxxxxx;
int dp[N];
void solve()
{
    // vector<int> tx1 = {0, 1, 0, 3, 2, 0, 2, 5};
    vector<int> tx;
    int n = 0;
    cin >> n;
    int x;
    cin >> x;
    for (int i = 0; i < n; i++)
    {
        int xx;
        cin >> xx;
        tx.push_back(xx);
    }
    sort(tx.begin(), tx.end());
    int index = 0;
    if (tx[tx.size() - 1] >= x)
    {
        index = lower_bound(tx.begin(), tx.end(), x) - tx.begin();
        // cout << tx.size() - index << " " << tx[tx.size() - index - 1] << " " << x << endl;
        index = tx.size() - index;
    }

    int ans = 0;
    ans += index;
    // cout << ans << endl;
    if (ans < n)
    {
        reverse(tx.begin(), tx.end());
        dp[0] = tx[index];
        // cout << dp[0] << endl;
        for (int i = index + 1; i <= tx.size(); i++)
        {
            dp[i] = max(dp[i - 1], tx[i] * (i + 1));
            if (dp[i] >= x)
            {
                ans++;
                dp[i] = 0;
            }
        }
    }

    cout << ans << endl;
}

signed main()
{
    toffee;
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}