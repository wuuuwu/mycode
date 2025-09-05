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
struct hui
{
    int index;
    string s;
};
bool cmp(hui a, hui b)
{
    return a.s > b.s;
}
void solve()
{
    int n, m;
    cin >> n >> m;
    vector<hui> a(n);
    // hui a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].s;
        a[i].index = i + 1;
    }
    sort(a.begin(), a.end(), cmp);
    cout << a[0].index << " " << a[1].index << endl;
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