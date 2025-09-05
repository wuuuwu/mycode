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
struct mei
{
    int fen;
    char s;
};
bool cmp(int a, int b)
{
    return a > b;
}
void solve()
{
    int n;
    cin >> n;
    vector<mei> a(n);
    vector<int> r, b;
    int red = 0, blue = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].fen;
    }
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].s;
        if (a[i].s == 'R')
        {
            r.push_back(a[i].fen);
        }
        else
        {
            b.push_back(a[i].fen);
        }
    }
    int temp = r[0];
    // cout << temp;
    if (r.size())
    {
        sort(r.begin(), r.end(), cmp);
    }
    // cout << r[0] << endl;
    if (b.size())
    {
        sort(b.begin(), b.end(), cmp);
    }
    int ans = 0;
    int num = min(r.size(), b.size());
    // cout << num << endl;
    if (num == 0)
    {
        num = 1;
    }
    for (int i = 0; i < num; i++)
    {
        // cout << r[i] << endl;
        ans += r[i];
    }
    // cout << ans << endl;
    // ans -= r[num - 1];
    // cout << r[num - 1] << endl;
    // ans += temp;
    // cout << ans << endl;
    if (b.size())
    {
        for (int i = 0; i < num; i++)
        {
            ans += b[i];
        }
    }

    cout << ans << endl;
    // cout << a[2].s << endl;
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