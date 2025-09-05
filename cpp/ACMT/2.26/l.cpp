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
void solve()
{
    int k, x, y;
    int sum = 0;
    int num = 0;
    int y2 = 0;
    cin >> k >> x >> y;
    // if()
    if (k == 1)
    {
        cout << x + 2 * y << endl;
        return;
    }
    if (k % 2 == 0)
    {
        int p2; // n里面有几个2
        p2 = k / 2;
        num = y / p2;      // 完全由2组成的n有几个
        y2 = y - num * p2; // 余下来的2的个数
        // cout << y2 << endl;
        sum += num;
        sum += ((y2 * 2 + x) / k);
    }
    else
    {
        int p2;
        p2 = k / 2;
        num = y / p2;
        y2 = y - num * p2;
        if (p2 == 1)
        {
            if (x > num)
            {
                x = x - num;
                sum += num;
                sum += x / k;
                // cout << sum << endl;
            }
            else
            {
                sum += x;
                num = num - x;
                // if(num % 2== 1)
                {
                    sum += num * 2 / (k + 1);
                }
            }
        }
        else
        {
            sum += y2 * 2 / (k);
            sum += ((y2 * 2 + x) / (k));
        }
    }
    cout << sum << endl;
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