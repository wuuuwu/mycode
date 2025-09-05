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
int f[2003][2003];
int pre[2003][2003];
void solve()
{
    int t, k;
    cin >> t >> k;
    f[0][0] = 1;
    for (int i = 1; i <= 2002; i++)
    {
        f[i][0] = 1;
        for (int j = 1; j <= i; j++)
        {
            f[i][j] = (f[i - 1][j] + f[i - 1][j - 1]) % k; // 根据加法的取模公式，（每一步取模相加再取模）等于最后一步取模
        }
    }
    for (int i = 1; i <= 2002; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            int x = 0;
            if (f[i][j] == 0)
            {
                x = 1;
            }
            pre[i][j] = pre[i - 1][j] + pre[i][j - 1] - pre[i - 1][j - 1] + x;
        }
        pre[i][i + 1] = pre[i][i]; // 不可能C(N,N),最大时C(N,N-1)，所以要向→移动一位
    }
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        cout << pre[n][min(n, m)] << endl;
    }

    // for (int i = 0; i <= 5; i++)
    // {
    //     // f[i][0] = 1;
    //     for (int j = 0; j <= i; j++)
    //     {
    //         cout << setw(4) << f[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    // while (t--)
    // {
    //     int ans = 0;
    //     int n, m;
    //     cin >> n >> m;
    //     int pp = max(n, m);

    //     //  cout << pre.size() << endl;
    //     //  cout << pre[pre.size()-1] << endl;
    //     for (int i = 1; i <= n; i++)
    //     {
    //         for (int j = 0; j <= min(i - 1, m); j++)
    //         {
    //             int x, y, z;
    //             x = pre[i], y = pre[j], z = pre[i - j];
    //             // cout << x << " " << y << " " << z << " ";
    //             // cout << i << " " << j << " " << i - j << endl;
    //             if ((x / y / z) % k == 0)
    //             {
    //                 // cout << setw(3) << i << " " << setw(3) << j << " " << setw(3) << x << " " << setw(3) << y << " " << setw(3) << z << setw(3) << x / y / z << endl;
    //                 ans++;
    //             }
    //         }
    //     }
    //     cout << ans << endl;
    // pre = a;
    //}
}

signed main()
{
    toffee;
    int t = 1;
    // ji(pre);
    while (t--)
    {
        solve();
    }
    return 0;
}