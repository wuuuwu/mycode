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
int a[55][12];
int minx(int a,int b) //排数最小值
{
    return min(abs(a-b),min(abs(a/2+2-b),abs(a+3-b)));
}
int kongp(int x)  //每排空的个数
{
    int sum = 9;
    for(int i = 1;i<12;i++)
    {
        if(a[x][i] == '#') sum--;
    }
    return sum;
}

void solve()
{
    int r, n;
    cin >> r >> n;
    for (int i = 1; i <= r + 3; i++)
    {
        for (int j = 1; j < 12; j++)
        {
            cin >> a[i][j];
        }
    }
    for (int i = 1; i <= r + 3; i++)
    {
        for (int j = 1; j < 12; j++)
        {
            
        }
    }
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