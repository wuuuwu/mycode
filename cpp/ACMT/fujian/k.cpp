#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define Toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0), cout.tie(0);
const int N = 2e5 + 5;
using namespace std;
int a[N];
vector<int> c;
void solve()
{
    int n;
    // int a[n];
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
        if (a[i] != a[i - 1])
            c.push_back(a[i]);
}

signed main()
{
    Toffee;
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}