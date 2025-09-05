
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
vector<int> pri;
bool not_prime[N];

void pre(int n)
{
    for (int i = 2; i <= n; ++i)
    {
        if (!not_prime[i])
        {
            pri.push_back(i);
        }
        for (int pri_j : pri)
        {
            if (i * pri_j > n)
                break;
            not_prime[i * pri_j] = true;
            if (i % pri_j == 0)
            {
                // i % pri_j == 0
                // 换言之，i 之前被 pri_j 筛过了
                // 由于 pri 里面质数是从小到大的，所以 i 乘上其他的质数的结果一定会被
                // pri_j 的倍数筛掉，就不需要在这里先筛一次，所以这里直接 break
                // 掉就好了
                break;
            }
        }
    }
}


//区间线性筛法
// 预处理[2, sqrt(r)]范围内的素数
void preProcessPrimes(int r, vector<int>& smallPrimes) {
    int limit = static_cast<int>(sqrt(r));
    vector<bool> isPrime(limit + 1, true);
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i <= limit; ++i) {
        if (isPrime[i]) {
            smallPrimes.push_back(i);
            for (int j = i * i; j <= limit; j += i) {
                isPrime[j] = false;
            }
        }
    }
}

// 区间筛法求[l, r]内的素数
vector<int> segmentedSieve(int l, int r) {
    vector<int> smallPrimes;
    preProcessPrimes(r, smallPrimes);
    vector<bool> isPrimeInRange(r - l + 1, true);
    if (l == 1) {
        isPrimeInRange[0] = false;
    }
    for (int prime : smallPrimes) {
        // 找到大于等于l的prime的最小倍数
        int start = (l + prime - 1) / prime * prime;
        if (start < l) {
            start += prime;
        }
        for (int i = start; i <= r; i += prime) {
            isPrimeInRange[i - l] = false;
        }
    }
    vector<int> primesInRange;
    for (int i = 0; i < r - l + 1; ++i) {
        if (isPrimeInRange[i]) {
            primesInRange.push_back(l + i);
        }
    }
    return primesInRange;
}

//
void solve()
{
    int n, k;
    cin >> n >> k;
    pre(n);
    while (k--)
    {
        int x;
        cin >> x;
        cout << pri[x - 1] << endl;
        // pri.push_back(x);
        // sort(pri.begin(), pri.end());
        // cout << pri[k - 1] << endl;
        // pri = a;
    }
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