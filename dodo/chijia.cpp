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
const int N = 1e4 + 10;
const int mod = 1000000007;

void solve()
{
    double p;
    int n;
    int k;
    cin >> p >> n >> k;
    vector<double> v(1, 1);
    vector<int> v2(1, 0);

    for (int i = 0; i < n; i++)
    {
        int x, y;
        cin >> x >> y;
        if (x == 0)
        {
            v.push_back(y / 10.0);
        }
        else
        {
            v2.push_back(y / 1.0);
        }
    }
    sort(v.begin() + 1, v.end());
    sort(v2.begin() + 1, v2.end());
    reverse(v2.begin() + 1, v2.end());

    vector<double> pre1(v.size(), 1.0);
    vector<double> pre2(v2.size() + 1.0, 0.0);
    // double pre1[v.size() + 1];
    // pre1[0] = 1.0;
    // int pre2[v2.size() + 1];
    // pre2[0] = 0;
    for (int i = 1; i < v.size(); i++)
    {
        pre1[i] = pre1[i - 1] * v[i];
    }
    for (int i = 1; i < v2.size(); i++)
    {
        pre2[i] = pre2[i - 1] + v2[i];
    }
    // for (int i = 1; i < v.size(); i++)
    // {
    //     cout << pre2[i] << endl;
    // }
    // double pp = p;
    // double maxx = 1000000000;
    double ans = 1e10;
    for (int i = 0; i <= k; i++)
    {
        if (i < v.size() && k - i < v2.size())
            ;
        else
            continue;
        double d1 = 0, d2 = 0;
        d1 = p * (1 - pre1[i]);
        d2 = pre2[k - i];
        ans = min(ans, p - d1 - d2);
    }

    if (ans < 0)
        cout << "0.00" << endl;
    else
        cout << fixed << setprecision(2) << ans << endl;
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