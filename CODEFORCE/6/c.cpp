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
const int N = 1e5 + 10;
const int mod = 1000000007;
bool cmp(int a, int b)
{
    return a > b;
}
vector<int> xxxxxx;
int dp[N];
void solve()
{
    int n;
    cin >> n;
    if (n % 2 == 0)
    {
        cout << "-1";
    }
    else
    {
        int x = 0;
        int ans = 1;
        while (ans <= n)
        {
            int shuchu = 0;
            if ((ans + x) % n == 0)
            {
                shuchu = ans + x;
            }
            else
            {
                shuchu = (ans + x) % n;
            }
            cout << shuchu << " ";
            x++;
            ans++;
        }
    }
    cout << endl;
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