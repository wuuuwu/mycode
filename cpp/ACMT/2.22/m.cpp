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
string a, b;
int sum = 0;
void solve()
{
    cin >> a >> b;
    if (a[0] == '0' || b[0] == '0')
    {
        cout << '0';
        return;
    }
    for (int i = 0; i < a.size(); i++)
    {
        if (a[i] == 'S')
            sum++;
    }
    for (int i = 0; i < b.size(); i++)
    {
        if (b[i] == 'S')
            sum++;
    }
    for (int i = 0; i < sum; i++)
    {
        cout << "S(";
    }
    cout << '0';
    for (int i = 0; i < sum; i++)
    {
        cout << ")";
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