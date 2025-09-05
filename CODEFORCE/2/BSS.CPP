#include <bits/stdc++.h>
#define int long long
#define endl '\n'
const int N = 2e5 + 10;
using namespace std;

void solve()
{
    int n, x, k;
    cin >> n >> x >> k;
    string s;
    cin >> s;
    int cnt0 = 0;
    bool ok = false;
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        cnt0++;
        if (s[i] == 'L')
            x--;
        else
            x++;
        if (x == 0)
        {
            ok = true;
            break;
        }
    }
    if (!ok)
    {
        cout << 0 << endl;
        return;
    }
    if (k < cnt0)
    {
        cout << 0 << endl;
        return;
    }
    ans++;
    k -= cnt0; // 剩下的时间

    int sum = 0;
    int cnt = 0;
    ok = false;
    for (int i = 0; i < n; i++)
    {
        cnt++;
        if (s[i] == 'L')
            sum--;
        else
            sum++;
        if (sum == 0)
        {
            ok = true;
            break;
        }
    }
    if (ok)
    {
        ans += k / cnt;
    }
    cout << ans << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    cin >> t;
    while (t--)
        solve();
    return 0;
}
