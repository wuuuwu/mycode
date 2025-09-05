#include <bits/stdc++.h>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
const int N = 55;
const double pi = acos(-1);
const int inf = LLONG_MAX / 2;
const int mod = 1e9 + 7;

using namespace std;
vector<int> dp[N][1000 + 1];
void solve()
{
    int n;
    cin >> n;
    vector<int> v(n + 1);
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> v[i];
        sum += v[i];
    }
    if (sum % 2 == 1)
    {
        cout << "no";
        return;
    }
    if (sum == 0)
    {
        cout << "yes";
        return;
    }
    for (int i = 1; i <= n; i++)
    {
        if (v[i] == 0)
            continue;
        for (int j = 0; j <= n * 1000; j++)
        {
            dp[i][j] = dp[i - 1][j];
            if (j - v[i] == 0 || (j - v[i] >= 0 && !dp[i - 1][j - v[i]].empty()))
            {
                dp[i][j] = dp[i - 1][j - v[i]];
                dp[i][j].emplace_back(i);
            }
        }
    }

    if (dp[n][sum / 2].empty())
    {
        cout << "no";
        return;
    }
    cout << "yes\n";
    unordered_set<int> s;
    vector<int> v1 = dp[n][sum / 2];
    for (auto &x : v1)
    {
        s.insert(x);
    }
    vector<int> v2;
    for (int i = 1; i <= n; i++)
    {
        if (!s.count(i))
            v2.emplace_back(i);
    }
    vector<int> res1, res2;
    for (auto &x : v1)
    {
        while (v[x]--)
            res1.emplace_back(x);
    }
    for (auto &x : v2)
    {
        while (v[x]--)
            res2.emplace_back(x);
    }
    for (int i = 0; i < res1.size(); i++)
    {
        cout << res2[i] << " " << res1[i] << endl;
    }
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
