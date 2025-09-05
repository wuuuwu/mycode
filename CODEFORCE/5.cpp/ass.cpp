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
const int N = 2e5 + 10;
const int mod = 1000000007;
bool pd(const string &s)
{
    if (s.empty())
        return true;
    char c = s[0];
    for (char ch : s)
    {
        if (ch != c)
            return false;
    }
    return true;
}
void solve()
{
    int n, k;
    string s;
    cin >> n >> k >> s;
    string rev_s = s;
    reverse(rev_s.begin(), rev_s.end());
    if (s < rev_s)
    {
        cout << "YES\n";
    }
    else
    {
        if (pd(s))
        {
            cout << "NO\n";
        }
        else
        {
            cout << (k >= 1 ? "YES\n" : "NO\n");
        }
    }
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