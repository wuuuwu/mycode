#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define end '\n'
#define int long long
const int N = 1e5;
const int mod = 1000000007;
struct game
{
    int x;
    string s;
};

void solve()
{
    game a[N];
    int n1, n2;
    cin >> n1 >> n2;
    for (int i = 0; i < n1; i++)
    {
        cin >> a[i].x >> a[i].s;
    }
    int num = n1 * n2;
    int i = 0;
    while (1)
    {
        int b1, b2;
        cin >> b1 >> b2;
        int a1 = a[num % n1].x;
        if (a1 == 0 && b1 == 0)
        {
            num -= b2;
        }
        if (a1 == 0 && b1 == 1)
        {
            num += b2;
        }
        if (a1 == 1 && b1 == 0)
        {
            num += b2;
        }
        if (a1 == 1 && b1 == 1)
        {
            num -= b2;
        }
        i++;
        // cout << num % n1 << end;

        if (i == n2)
            break;
    }
    cout << a[num % n1].s << end;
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