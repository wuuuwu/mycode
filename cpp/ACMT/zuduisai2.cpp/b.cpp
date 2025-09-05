#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define end '\n'
#define int long long
const int N = 2e5 + 10;
const int mod = 1000000007;
int a[105], b[105], c[105], s[105];
void solve()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        b[i] = 1;
        c[i] = 1;
    }
    for (int i = n - 1; i >= 1; i--)
    {
        for (int j = i + 1; j <= n; j++)
        {
            if (a[i] > a[j] && c[j] <= c[i] + 1)
            {
                c[i] = c[j] + 1;
            }
        }
    }
    for (int i = 2; i <= n; i++)
    {
        for (int j = 1; j < i; j++)
        {
            if (a[i] > a[j] && b[i] <= b[j] + 1)
            {
                b[i] = b[j] + 1;
            }
        }
    }

    int maxx = 0;
    for (int i = 1; i <= n; i++)
    {
        s[i] = b[i] + c[i] - 1; //?
        if (s[i] > maxx)
        {
            maxx = s[i];
        }
    }
    cout << n - maxx;
}

signed main()
{
    toffee;
    int t;
    t = 1;
    while (t--)
    {
        solve();
    }
    return 0;
}