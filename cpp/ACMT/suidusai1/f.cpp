#include <bits/stdc++.h>
#define int long long
#define endl '\n'
const int N = 5e5 + 5;
using namespace std;
int a[N];
int pre[N];
int k;
void solve()
{
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    // pre[n] = a[n];
    for (int i = n; i >= 1; i--)
        pre[i] = pre[i + 1] + a[i];

    for (int i = 0; i < m; i++)
    {
        int x;
        int cnt = 0;
        cin >> x;
        if (x == 1)
        {
            cin >> k;
            cnt += k;
            // for (int i = 0; i <= n; i++)
            // a[i] += k;
        }
        if (x == 2)
        {
            for (int i = 0; i <= n; i++)
            {
                a[i] += cnt;
            }

            int index = upper_bound(a + 1, a + n + 1, 0) - (a);
            cout << pre[index] + cnt * (n + 1 - index) << endl;
        }
    }
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}