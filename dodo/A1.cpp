#include <bits/stdc++.h>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
#define NO              \
    {                   \
        cout << "NO\n"; \
        return;         \
    }
#define YES              \
    {                    \
        cout << "YES\n"; \
        return;          \
    }
#define dbg(x) cout << #x << ": " << x << endl;
#define vdbg(v)           \
    cout << #v << ": ";   \
    for (auto &x : v)     \
        cout << x << " "; \
    cout << endl;
const int N = 2e5 + 10;
const int inf = LLONG_MAX / 2;
const int base = 122 - 97 + 1;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;
vector<int> a;
void solve()
{
    int n, m, v;
    cin >> n >> m >> v;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        a.push_back(x);
    }
    sort(a.begin(), a.end());
    int num[m];
    for (int i = 0; i < m; i++)
    {
        num[i] = a[0];
    }
    int xiang = (1 + n) * n / 2;
    int sum = a[0] * m;
    if (sum > v)
    {
        cout << "0" << endl;
        return;
    }
    int ans = 1;
    // for (int i = 0; i < xiang; i++)
    // {
    for (int j = m - 1; j >= 0; j--)
    {
        for (int k = 1; k < a.size(); k++)
        {
            sum = sum - a[k - 1] + a[k];
            ans++;
            if (sum > v)
            {
                ans--;
                break;
            }
        }
        // ans++;
    }
    cout << ans << endl;
    //}
}
signed main()
{
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}