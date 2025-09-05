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
const double pi = acos(-1.0);
const double eps = 1e-9;
using namespace std;
struct jihe
{
    int x, y;
};

void solve()
{
    int n;
    cin >> n;
    vector<jihe> a(n);
    vector<double> jiaox;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].x >> a[i].y;
    }
    int xx, yy;
    cin >> xx >> yy;
    for (int i = 1; i < n; i++)
    {
        a[i].x
    }
    double jiao = 360.0 / n / 360.0;
    double sum = 0;
    for (int i = 0; i < n; i++)
    {
        int xian1, xian2;
        xian1 = abs(a[i].x - xx);
        xian2 = abs(a[i].y - yy);

        double r = sqrt(xian1 * xian1 + xian2 * xian2);
        sum += 2 * pi * r * jiao;
    }
    static int caseNum = 1;
    // cout << pi << endl;
    cout << "Case #" << caseNum++ << ": " << fixed << setprecision(3) << sum << endl;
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