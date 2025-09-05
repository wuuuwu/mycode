#include <bits/stdc++.h>
using namespace std;
const int N = 205;
int n, m, ans, a[N][N];
int solve()
{
    ans = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> a[i][j];
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
        {
            int sum = 0;
            for (int k = 1; k <= n; k++)
            {
                int p = abs(i - k);
                if (j + p <= m)
                    sum += a[k][j + p];
                if (j - p >= 1 && p)
                    sum += a[k][j - p];
            }
            if (sum > ans)
                ans = sum;
        }
    cout << ans << '\n';
    return 0;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}