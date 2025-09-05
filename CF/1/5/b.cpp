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

priority_queue<int> mx;

// int sui(int n)
// {
//     srand(static_cast<unsigned int>(time(nullptr)));

//     // 生成一个随机整数，范围是整个int类型范围
//     int randomNum = rand();
//     std::cout << "随机整数: " << randomNum << std::endl;

//     // 生成一个指定范围内的随机整数，例如生成[1, 100]之间的随机整数
//     int boundedRandomNum = rand() % n + 1;
//     return boundedRandomNum;
// }

void solve()
{
    // mx = priority_queue<int>();
    int n;
    cin >> n;
    int ff = 0;
    // int l = 1,r = n -1;
    if (n <= 1000)
    {
        for (int i = n - 1; i >= 1; i--)
        {
            int res = i ^ n;
            int a = n, b = i, c = res;
            if (a + b > c && b + c > a && a + c > b)
            {
                cout << i << endl;
                return;
                ff = 1;
            }
        }
    }
    else if (n <= 1e6)
    {
        for (int i = n - 1; i >= 1; i = i - 13)
        {
            int res = i ^ n;
            int a = n, b = i, c = res;
            if (a + b > c && b + c > a && a + c > b)
            {
                cout << i << endl;
                return;
                ff = 1;
            }
        }
    }
    else
    {
        for (int i = n - 1; i >= 1; i = i - 123)
        {
            int res = i ^ n;
            int a = n, b = i, c = res;
            if (a + b > c && b + c > a && a + c > b)
            {
                cout << i << endl;
                return;
                ff = 1;
            }
        }
    }

    if (ff == 0)
    {
        cout << "-1" << endl;
    }
    // cout << endl;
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