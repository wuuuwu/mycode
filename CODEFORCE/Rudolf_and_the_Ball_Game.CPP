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
set<int> a[1001][1001];
int n, m, x;
void solve()
{
    cin >> n >> m >> x;
    int index = 0;
    a[index]->insert(x);
    for (int i = 1; i <= n; i++)
    {
        int now;
        cin >> now;
        char way;
        cin >> way;
        if (way == '1')
        {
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