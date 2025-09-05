#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
#define PI acos(-1.0)
const int inf = 0x3f3f3f3f;
const int INF = 0x3f3f3f3f3f3f3f3f;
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
    // int a, b;
    // cin >> a >> b;
    // int sum = 0;
    // if (a % 2 != 0)
    // {
    //     if (b % 2 != 0)
    //     {
    //         a -= b - 2;
    //         sum++;
    //         while (a > b - 1)
    //         {
    //             a -= (b - 1);
    //             sum++;
    //         }
    //     }
    //     else{
    //         a -= b -1;
    //         sum++;
    //         while(a > b - 1)
    //         {
    //             a -= (b - 1);
    //             sum++;
    //         }
    //     }
    // }
    // else{

    // }

    int n, k;
    cin >> n >> k;
    int ans;
    if (n % 2 == 1)
    {
        // n 为奇数，先减去一个 k，剩下的偶数部分每次减 k - 1
        ans = 1 + (n - k) / (k - 1);
        if ((n - k) % (k - 1) != 0)
            ans++;
    }
    else
    {
        // n 为偶数，每次减 k - 1
        ans = n / (k - 1);
        if (n % (k - 1) != 0)
            ans++;
    }
    cout << ans << endl;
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