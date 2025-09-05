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
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++)
    {
        int n, m;
        cin >> n >> m;
        string s1, s2, s3;
        cin >> s1 >> s2 >> s3;
        int x = s1[0] - s2[0];
        // cout << x << endl;
        for (int i = 0; i < s3.size(); i++)
        {
            if (s3[i] + x > 90)
            {
                s3[i] = (s3[i] + x) % 91 + 65;
            }
            else
            {
                s3[i] = s3[i] + x;
            }
        }
        cout << "Case #" << t << ": ";
        cout << s3 << endl;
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