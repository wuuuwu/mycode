#include <bits/stdc++.h>
using namespace std;
int t, n, q, a[160000], sum[160000], x;
bool cmp(int x, int y)
{
    return x > y;
}
int main()
{
    cin >> t;
    while (t--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            sum[i] = 0;
        }
        sort(a + 1, a + n + 1, cmp);
        for (int i = 1; i <= n; i++)
        {
            sum[i] = a[i] + sum[i - 1];
        }
        for (int i = 1; i <= q; i++)
        {
            cin >> x;
            if (sum[n] < x)
                cout << "-1" << endl;
            else
            {
                int num = lower_bound(sum + 1, sum + n + 1, x) - sum;
                cout << num << endl;
            }
        }
    }
    return 0;
}