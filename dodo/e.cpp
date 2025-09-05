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
const int N = 1e6 + 10;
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
struct qp
{
    int num;
    vector<int> idx;
} a[N];

void solve()
{
    int n;
    cin >> n;
    a->idx.push_back(0);
    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        a[x].num = x;
        a[x].idx.push_back(i);
    }
    for (int i = 1; i <= n; i++)
    {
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