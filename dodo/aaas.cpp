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
    int mo, bin;
    int sum;
};
struct chang
{
    int l, r, len;
};

void solve()
{
    int n;
    cin >> n;
    vector<mei> a(n);
    vector<chang> b;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].mo;
    }
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].bin;
        a[i].sum = a[i].mo + a[i].bin;
        if (b.empty())
        {
            b.push_back({i, i, 1});
        }
        else
        {
            if (a[i].sum != a[i - 1].sum)
            {
                b.back().r = i - 1;
                b.back().len = b.back().r - b.back().l + 1;
                b.push_back({i, i, 1});
            }
            else
            {
                b.back().r = i;
                b.back().len = i - b.back().l + 1;
            }
        }
    }
    int ans = 0;
    for (auto &seg : b)
    {
        int sum = 0;
        for (int j = seg.l; j <= seg.r; ++j)
        {
            sum += a[j].mo;
        }
        ans = max(ans, sum * seg.len);
    }
    cout << ans << endl;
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