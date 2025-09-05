#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m, a[500005], opt, k, sum[500005], add, ans;
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    for (int i = n; i >= 1; i--)
        sum[i] = a[i] + sum[i + 1]; // 倒序的前缀和
    while (m--)
    {
        cin >> opt;
        if (opt == 1)
        {
            cin >> k;
            add += k;
        }
        else
        {
            int p = n + 1; // 这里的初始化很关键！
            int l = 1, r = n, mid;
            while (l <= r)
            {
                mid = (l + r) / 2;
                if (a[mid] + add > 0)
                {
                    p = mid;
                    r = mid - 1;
                }
                else
                    l = mid + 1;
            }
            ans = sum[p] + (n - p + 1) * add;

            cout << ans << endl;
        }
    }
    return 0;
}