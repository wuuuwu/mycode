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
const int N = 1e6 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;


map<int,int> mp;

void solve() {
   int n;
   cin>>n;
   vector<int> a(n);
   for(int i = 0;i<n;i++)
   {
    cin>>a[i];
    mp[a[i]]++;
   }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    //cin >> t;
    // int T = t;
    // cout << fixed << setprecision(12);
    // freopen("restore.in", "r", stdin);
    // freopen("restore.out", "w", stdout);
    while (t--)
    {
        // cout << "Case #" << T - t << ":\n";
        solve();
    }
    return 0;
}
