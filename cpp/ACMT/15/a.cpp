#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod = 1e9 + 7;
// 快速幂函数
long long fastPow(long long a, long long n)
{
    ll res = 1;
    while (n)
    {
        if (n % 2 == 1)
            res = (res * a) % mod;
        a = (a * a) % mod;
        n >>= 1;
    }
    return res;
}

int main()
{
    ll n;
    cin >> n;
    ll wei = fastPow(2, n);
    ll up;
    up = ((1 + wei) * wei / 2) % 1000000007;
    cout << up;
}