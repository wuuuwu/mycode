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
// 计算 [1, x] 范围内不能被 2/3/5/7 整除的数字个数
int count(int x)
{
    int primes[4] = {2, 3, 5, 7};
    int res = x;  // 初始总数量
    
    // 使用容斥原理（包含-排除原理）
    for (int mask = 1; mask < (1 << 4); ++mask)  // 遍历所有非空子集
    {
        int lcm = 1;
        int bits = 0;  // 记录当前子集元素个数
        
        for (int i = 0; i < 4; i++) {
            if (mask & (1 << i)) {  // 如果当前位为1，说明包含这个素数
                ++bits;
                lcm *= primes[i];  // 计算子集的LCM
            }
        }
        
        int cnt = x / lcm;  // 能被当前LCM整除的数量
        res += (bits % 2 ? -cnt : cnt);  // 奇减偶加
    }
    return res;
}
void solve()
{
    int l, r;
    cin>>l>>r;
    cout<<count(r) - count(l-1)<<endl;
}
vector<int> ans;
signed main()
{
    toffee;
    int t = 1;
    cin >> t;

    while (t--)
    {
        solve();
    }
    return 0;
}

