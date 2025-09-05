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
// inv 取逆  //使用条件，p需要时质数；
//(a  /  b) % p =  (a * inv(b) ) % p = (a % p * inv(b) % p) % p
int inv[N]; // 求逆元
void init(int n = mod - 1)
{
    int p = mod;
    inv[0] = 0;
    inv[1] = 1;
    for (int i = 2; i <= n; i++)
        inv[i] = p - (p / i) * inv[p % i] % p; // 费马小定理
}
int n, m;
struct P
{
    double a, b, c, d;
};
double _get(double a, double b, double c, double d)
{
    if (a + c == 0)
        return min(b, d);
    double k = (c + d - b) / (a + c);
    // dbg(k)
    if (k >= 1)
        return a + b;
    if (k <= 0)
        return c + d;
    return a * k + b;
}
vector<int> last;
void solve()
{
    // cout<<_get(80,50,100,20)<<endl;
    cin >> n;
    vector<P> v(n);
    vector<int> built(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i].a >> v[i].b >> v[i].c >> v[i].d;
        if (i % 2 == 1)
        {
            swap(v[i].a, v[i].c);
            swap(v[i].b, v[i].d);
        }
    }
    int nowa, nowb, nowc, nowd;
    double sum1 = 0, sum2 = 0;
    // sum1 = v[0].a*k+b;
    for (int i = 0; i < n; i++)
    {
        sum1 += _get(v[i].a, v[i].b, v[i].c, v[i].d);
    }
    cout << sum1 << endl;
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