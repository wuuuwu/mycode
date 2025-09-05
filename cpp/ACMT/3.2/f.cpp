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
bool zs(int num)
{
    // 质数定义要求大于 1
    if (num <= 1)
    {
        return false;
    }
    // 2 是质数
    if (num == 2)
    {
        return true;
    }
    // 偶数（除 2 外）都不是质数
    if (num % 2 == 0)
    {
        return false;
    }
    // 从 3 开始，只检查奇数
    for (int i = 3; i <= std::sqrt(num); i += 2)
    {
        if (num % i == 0)
        {
            return false;
        }
    }
    return true;
}

void solve()
{
    int n, p, r;
    cin >> n >> p >> r;
    if(n>=2*p&&r != 0) cout<<"-1 -1"<<endl;
    else{
        if(r == 0)
        {
            if(n>2)
            {
                cout<<"2 1"<<endl;
            }
            else{
                cout<<"-1 -1"<<endl;
            }
        }
        else{
            
        }
        for(int i = )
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