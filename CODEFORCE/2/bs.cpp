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
    int n, x, k;
    cin >> n >> x >> k;
    string s;
    cin >> s;
    int l = 0, numl = 0, r = 0, numr = 0;
    int num = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'L')
        {
            numl++;
            num--;
            if (l > num)
                l = num;
        }
        if (s[i] == 'R')
        {
            numr++;
            num++;
            if (r < num)
                r = num;
        }
    }
    int move = numr - numl;
    if (x > 0)
    {
        if (move >= 0)
        {
            cout << '0' << endl;
            return;
        }
        else
        {
        }
    }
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