#include <bits/stdc++.h>
using namespace std;

const int MOD = 1000000007; // 质数
const int N = 1020;   // 预处理上界

long long fac[N], inv[N];
// unordered_map<string,int> mp;
// map<pair<int,int>,int> mp;
// 快速幂：计算 base^exp % mod
long long qpow(long long base, long long exp, long long mod) {
    long long res = 1;
    while (exp) {
        if (exp & 1) res = res * base % mod;
        base = base * base % mod;
        exp >>= 1;
    }
    return res;
}

// 预处理阶乘和阶乘逆元
void init() {
    fac[0] = 1;
    for (int i = 1; i < N; ++i)
        fac[i] = fac[i-1] * i % MOD;

    inv[N-1] = qpow(fac[N-1], MOD-2, MOD); // 费马小定理求逆元
    for (int i = N-2; i >= 0; --i)
        inv[i] = inv[i+1] * (i+1) % MOD;
}

// 计算 C(n,k) % MOD
long long C(int n, int k) {
    if (k < 0 || k > n) return 0;
    return fac[n] * inv[k] % MOD * inv[n-k] % MOD;
}
int main() {
    init(); // 预处理
    int n, m;
    cin >> n >> m;

    cout <<C(13,3) << endl; // 计算并输出
    return 0;
}
// #include <bits/stdc++.h>
// using namespace std;

// long long count_coprime_up_to(long long x)
// {
//     int primes[4] = {2, 3, 5, 7};
//     long long res = x;
//     for (int mask = 1; mask < (1 << 4); ++mask)
//     {
//         long long lcm = 1;
//         int bits = 0;
//         for (int i = 0; i < 4; ++i)
//         {
//             if (mask & (1 << i))
//             {
//                 ++bits;
//                 lcm *= primes[i];
//             }
//         }
//         long long cnt = x / lcm;
//         res += (bits % 2 ? -cnt : cnt);
//     }
//     return res;
// }

// void solve()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int t;
//     cin >> t;
//     while (t--)
//     {
//         long long l, r;
//         cin >> l >> r;
//         long long ans = count_coprime_up_to(r) - count_coprime_up_to(l - 1);
//         cout << ans << "\n";
//     }
// }

// int main()
// {
//     solve();
//     return 0;
// }