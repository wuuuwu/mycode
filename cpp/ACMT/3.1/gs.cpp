#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define debug(x) cout << x << endl;
#define vdebug(v)         \
    for (auto &x : v)     \
        cout << x << " "; \
    cout << endl;
const int N = 2e5 + 10;
const int mod = 998244353;
using namespace std;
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
long long inverse(long long a, long long m)
{
    return qpow(a, m - 2, m);
}
int fact[N], inv_fact[N];
void init()
{
    fact[0] = 1;
    inv_fact[0] = 1;
    for (int i = 1; i < N; i++)
    {
        fact[i] = fact[i - 1] * i % mod;
        inv_fact[i] = inverse(fact[i], mod);
    }
}
long long combine(int n, int k)
{
    if (k > n || n < 0 || k < 0)
        return 0;
    if (k == n)
        return 1;
    return fact[n] * inv_fact[k] % mod * inv_fact[n - k] % mod;
}

void solve()
{
    int n;
    cin >> n;
    vector<vector<char>> v(n + 1, vector<char>(n + 1, ' '));
    if (n % 2 == 0)
    {
        int a = 1, b = n;
        while (a < b)
        {
            int cnt = 0;
            for (int i = a; i < b; i++)
            {
                v[a][i] = cnt % 2 == 0 ? 'U' : '.';
                cnt++;
            }
            cnt = 0;
            for (int i = b; i > a; i--)
            {
                v[b][i] = cnt % 2 == 0 ? 'D' : '.';
                cnt++;
            }
            cnt = 0;
            for (int i = b; i > a; i--)
            {
                v[i][a] = cnt % 2 == 0 ? 'L' : '.';
                cnt++;
            }
            cnt = 0;
            for (int i = a; i < b; i++)
            {
                v[i][b] = cnt % 2 == 0 ? 'R' : '.';
                cnt++;
            }
            a++;
            b--;
        }
    }
    else
    {
        int a = 1, b = n;
        while (a < b)
        {
            int cnt = 0;
            for (int i = a + 1; i < b; i++)
            {
                v[a][i] = cnt % 2 == 0 ? 'U' : '.';
                cnt++;
            }
            cnt = 0;
            for (int i = b - 1; i > a; i--)
            {
                v[b][i] = cnt % 2 == 0 ? 'D' : '.';
                cnt++;
            }
            cnt = 0;
            for (int i = b; i >= a; i--)
            {
                v[i][a] = cnt % 2 == 0 ? 'L' : '.';
                cnt++;
            }
            cnt = 0;
            for (int i = a; i <= b; i++)
            {
                v[i][b] = cnt % 2 == 0 ? 'R' : '.';
                cnt++;
            }
            a++;
            b--;
        }
        v[a][b] = 'R';
        if (n >= 3)
            v[a][b - 1] = 'R';
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout << v[i][j];
        }
        cout << endl;
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    // int t = 1; cin >> t; while (t--)
    solve();
    return 0;
}
