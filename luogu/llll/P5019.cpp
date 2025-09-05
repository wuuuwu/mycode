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
int n, minn = N, day, index;
vector<int> a(n);
void solve()
{
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        if (minn > a[i])
        {
            minn = a[i];
            index = i;
        }
        // minn = min(minn,a[i]);
    }
    day += minn;
    for (int i = 0; i < n; i++)
    {
        a[i] -= day;
    }
    int l = 0, r = index;
    for (int i = 0; i < n; i++)
    {
        l = i, r = index;
        minn = N;
        for (int j = l; j < r; j++)
        {
            if (minn > a[j])
            {
                minn = a[j];
                index = j;
            }
        }
        day = minn;
        for (int j = l; j < r; j++)
        {
            a[i] -= day;
        }
    }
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