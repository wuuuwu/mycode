#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define Toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0), cout.tie(0);
// const int N = 2e5 + 5;
using namespace std;
vector<int> c;

void solve()
{
    int n, cha;
    cin >> n >> cha;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        c.push_back(x);
    }
    int flag = 0;
    for (int i = 0; i < cha; i++)
    {
        int x;
        cin >> x;
        flag = 0;
        int l = 0, r = c.size();
        while (l < r)
        {
            int mid = (l + r) >> 1;
            if (c[mid] >= x)
            {
                r = mid;
                if (c[mid] == x)
                    flag = 1;
            }
            else
                l = mid + 1;
        }
        if (flag == 1)
            cout << r + 1 << ' ';
        else
            cout << "-1" << ' ';
    }
}

signed main()
{
    Toffee;
    int t = 1;
    while (t--)
    {
        solve();
    }
    return 0;
}