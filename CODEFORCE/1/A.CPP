#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
typedef __int128 lll;
const int N = 2e5 + 10;
const int mod = 1000000007;
long long qpow(long long a, long long b, long long m = mod)
{
    long long result = 1;
    a = a % m; // 预处理，确保 a 小于 m
    while (b > 0)
    {
        // 如果 b 是奇数，乘上当前的 a
        if (b & 1)
        {
            result = (result * a) % m;
        }
        // b 减半，a 平方
        b >>= 1;
        a = (a * a) % m;
    }
    return result;
}
string s;
int numz, numx;
void solve()
{
    int n;
    cin >> n;
    cin >> s;
    numz = 0;
    numx = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '-')
        {
            numz++;
        }
        if (s[i] == '_')
        {
            numx++;
        }
    }
    if (numz == 0 || numz == 1 || numx == 0)
    {
        cout << "0" << endl;
        return;
    }

    if (numz % 2 == 0)
    {
        cout << numx * numz / 2 * numz / 2 << endl;
    }
    else
    {
        cout << numx * (numz / 2 * (numz / 2 + 1)) << endl;
    }
}

signed main()
{
    toffee;
    int t;
    // t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}