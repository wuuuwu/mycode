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
const int N = 400 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

void solve()
{
    string s;
    cin >> s;
    int len = s.size();
    vector<int> prefix(len, 0);

    // 前缀
    for (int i = 1; i < len; ++i)
    {
        int j = prefix[i - 1];
        while (j > 0 && s[i] != s[j])
            j = prefix[j - 1];
        if (s[i] == s[j])
            j++;
        prefix[i] = j;
    }

    int maxx = -1;
    for (int i = 0; i < len; i++)
    {
        maxx = max(maxx, prefix[i]);
    }

    //int dis = len - prefix.back();
    bool is = true;

    for (int i = 0; i < len; ++i)
    {
        if (s[i] != s[i % maxx])
        {
            is = false;
            break;
        }
    }

    if (is)
    {
        cout << maxx - prefix.back() << endl;
        return;
    }
    else
    {
        cout << len << endl;
    }
    // int d = is ? dis : len;
    // int k = max(2LL, ((len + d - 1) / d));
    // cout << k * d - len << endl;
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