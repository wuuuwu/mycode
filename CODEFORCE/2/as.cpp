#include <bits/stdc++.h>
using namespace std;

// 优化输入输出流
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
// #define int long long
typedef __int128 lll;
const int N = 2e5 + 10;
const int mod = 1000000007;
vector<int> a;
void solve()
{
    int n;
    cin >> n;
    int cnt = n / 15;
    int re = n % 15;
    int result = cnt * 3;

    for (int i = cnt * 15; i <= n; ++i)
    {
        if (i % 3 == i % 5)
        {
            ++result;
        }
    }
    cout << result << endl;
}

signed main()
{
    toffee;
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}