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
vector<int> z;
set<int> num;
void solve()
{
    vector<int> b;
    int n, ans = 1;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        a[i] = a[i] - 1;
        num.insert(a[i]);
    }
    for (auto it = num.begin(); it != num.end(); it++)
    {
        b.push_back(*it); // 从小到大排序
    }
    for (int i = 1; i < b.size(); i++)
    {
        // int l = 10000, r = -1, lj = 0;
        for (int j = 0; j < n; j++)
        {
            if (a[j] == b[i])
            {
                ans++;
                while (a[++j] >= b[i])
                {
                    continue;
                }
            }
            // if (a[j] >= b[i])
            // {
            //     l = min(l, j);
            //     r = max(r, j);
            // }
            // else
            // {
            //     lj++;
            // }
        }
        // ans += lj + 1 - (l+1) - (n - r);
    }
    cout << ans << endl;
    b = z;
}

signed main()
{
    toffee;
    int t = 1;
    while (t--)
    {
        solve();
    }
    return 0;
}