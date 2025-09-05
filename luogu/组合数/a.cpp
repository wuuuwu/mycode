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
vector<int> a;
vector<int> pre;
void ji(vector<int> &pre)
{
    int ans = 1;
    int n = 2001;
    pre.push_back(1);
    for (int i = 1; i <= n; i++)
    {
        ans *= i;
        pre.push_back(ans);
    }
}

void solve()
{
    int t, k;
    cin >> t >> k;
    while (t--)
    {
        int ans = 0;
        int n, m;
        cin >> n >> m;
        int pp = max(n, m);

        //  cout << pre.size() << endl;
        //  cout << pre[pre.size()-1] << endl;
        for (int i = 1; i <= n; i++)
        {
            for (int j = 0; j <= min(i - 1, m); j++)
            {
                int x, y, z;
                x = pre[i], y = pre[j], z = pre[i - j];
                // cout << x << " " << y << " " << z << " ";
                // cout << i << " " << j << " " << i - j << endl;
                if ((x / y / z) % k == 0)
                {
                    // cout << setw(3) << i << " " << setw(3) << j << " " << setw(3) << x << " " << setw(3) << y << " " << setw(3) << z << setw(3) << x / y / z << endl;
                    ans++;
                }
            }
        }
        cout << ans << endl;
        // pre = a;
    }
}

signed main()
{
    toffee;
    int t = 1;
    ji(pre);
    while (t--)
    {
        solve();
    }
    return 0;
}