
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
const int N = 1e8 + 10;
const int mod = 1000000007;
// 如果 a >= b, (a - b) >> 31 为 0，否则为 -1
int max(int a, int b) { return (b & ((a - b) >> 31)) | (a & (~(a - b) >> 31)); }
int min(int a, int b) { return (a & ((a - b) >> 31)) | (b & (~(a - b) >> 31)); }
int Abs(int n)
{
    return (n ^ (n >> 31)) - (n >> 31);
    /* n>>31 取得 n 的符号，若 n 为正数，n>>31 等于 0，若 n 为负数，n>>31 等于 -1
      若 n 为正数 n^0=n, 数不变，若 n 为负数有 n^(-1)
      需要计算 n 和 -1 的补码，然后进行异或运算，
      结果 n 变号并且为 n 的绝对值减 1，再减去 -1 就是绝对值 */
}
void solve()
{
    int a, b;
    cin >> a >> b;
    int num = a * b;
    int ans = 0;
    for (int i = a; i <= b; i += a)
    {
        if (num % i == 0 && b % (num / i) == 0)
        {
            int x = i, y = (num / i);
            int tmp1 = __gcd(x, y);
            int tmp2 = num / tmp1;
            if (tmp2 == b)
            {
                // cout << i << " " << num / i << endl;
                ans++;
            }
            else
            {
                continue;
            }
        }
    }
    cout << ans << endl;
}

signed main()
{
    toffee;
    int t = 1;
    // cin >> t;

    while (t--)
    {
        solve();
    }
    return 0;
}