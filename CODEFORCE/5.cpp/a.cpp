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
void solve()
{
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int flag = 0;
    int j = 0;
    for (int i = 0; i < n / 2; i++)
    {
        if (s[i] != s[n - i - 1])
        {
            j = i;
            break;
        }
    }
    cout << j << endl;
    for (int i = j; i < n - j; i++)
    {

        if (s[j] < s[n - j - 1])
        {
            cout << "YES" << endl;
            // cout << j << endl;
            // cout << "66" << endl;
            flag = 1;
            break;
        }
        else
        {
            if (k > 0)
            {
                if (s[i] > s[j] || s[i] < s[n - j - 1])
                {
                    cout << "YES" << endl;
                    flag = 1;
                    break;
                }
            }
        }
    }
    if (flag == 0)
    {
        cout << "NO" << endl;
    }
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