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
    int n, m;
    cin >> n >> m;
    string s1, s2, s3;
    cin >> s1 >> s2 >> s3;
    int shift = (s2[0] - s1[0] + 26) % 26;
    for (int i = 0; i < s3.size(); i++)
    {

        s3[i] = 'A' + (s3[i] - 'A' - shift + 26) % 26;
    }
    static int caseNum = 1;
    cout << "Case #" << caseNum++ << ": " << s3 << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}