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
map<int, int> mp, ko;
void solve()
{
    // vector<int> tx1 = {0, 1, 0, 3, 2, 0, 2, 5};
    vector<int> tx = {0, 1, 0, 3, 2, 0, 2, 5};
    int n = 0;
    cin >> n;
    // tx = tx1;
    int ans = 0, flag = 0;
    for (int i = 0; i < n; i++)
    {

        int x;
        cin >> x;
        mp[x]++;
        if (mp[0] >= 3 && mp[1] >= 1 && mp[2] >= 2 && mp[3] >= 1 && mp[5] >= 1 && flag == 0)
        {
            ans = i + 1;
            flag = 1;
        }
    }
    cout << ans << endl;
    mp = ko;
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