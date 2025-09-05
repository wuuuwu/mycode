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
const int N = 3e5 + 10;
const int mod = 1000000007;

int check(int max, int k, const vector<int> &a, const string s)
{
    char last = 'R';
    int cnt = 0;
    for (int i = 0; i < a.size(); i++)
    {
        if (a[i] > max)
        {
            if (s[i] != last && s[i] == 'B')
            {
                cnt++;
            }
            last = s[i];
        }
    }
    return k >= cnt;
}
void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    string s;
    cin >> s;
    int maxx = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] > maxx)
            maxx = a[i];
    }
    int l = 0, r = maxx;
    int ans = 0;
    while (l <= r)
    {
        int mid = (l + r) >> 1;
        if (check(mid, k, a, s))
        {
            ans = mid;
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    cout << ans << endl;
}

signed main()
{
    toffee;
    int t;
    t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}