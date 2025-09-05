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
// int a[N];
int num = 0;
map<int, int> x;
vector<int> a;
int ans;
void solve()
{
    int n, c;
    cin >> n >> c;
    for (int i = 1; i <= n; i++)
    {
        cin >> num;
        a.push_back(num);
        x[num]++;
    }
    set<int> qc(a.begin(), a.end());
    vector<int> b(qc.begin(), qc.end());
    for (int i = 0; i < b.size(); i++)
    {
        int next = lower_bound(b.begin(), b.end(), b[i] + c) - b.begin();
        if (b[next] == b[i] + c)
        {
            ans += x[b[i]] * x[b[next]];
        }
    }
    cout << ans;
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