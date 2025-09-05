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
int inv(int x) {
    return qpow(x,mod - 2);
}
// 素数线性筛法
vector<int> pri; // 存素数，注意N的大小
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

string multiply(string num1, string num2) {
    if (num1 == "0" || num2 == "0") return "0";
    
    // 获取两个数的长度
    int m = num1.size(), n = num2.size();
    // 结果数组，长度为m+n足够存储所有位数
    vector<int> result(m + n, 0);
    
    // 从右到左遍历两个数的每一位
    for (int i = m - 1; i >= 0; i--) {
        for (int j = n - 1; j >= 0; j--) {
            // 计算当前位的乘积
            int mul = (num1[i] - '0') * (num2[j] - '0');
            // 计算乘积在结果数组中的位置
            int p1 = i + j, p2 = i + j + 1;
            // 计算总和（包括进位）
            int sum = mul + result[p2];
            
            // 更新结果数组
            result[p2] = sum % 10;
            result[p1] += sum / 10;
        }
    }
    
    // 构建结果字符串
    string res;
    for (int num : result) {
        if (!(res.empty() && num == 0)) {
            res.push_back(num + '0');
        }
    }
    
    return res;
}

// 去除前导零
string removeLeadingZeros(string num) {
    int i = 0;
    while (i < num.size() - 1 && num[i] == '0') i++;
    return num.substr(i);
}

// 比较两个非负整数的大小
int compare(string num1, string num2) {
    // 去除前导零
    num1 = removeLeadingZeros(num1);
    num2 = removeLeadingZeros(num2);
    
    // 比较长度
    if (num1.size() > num2.size()) return 1;
    if (num1.size() < num2.size()) return -1;
    
    // 长度相同，逐位比较
    for (int i = 0; i < num1.size(); i++) {
        if (num1[i] > num2[i]) return 1;
        if (num1[i] < num2[i]) return -1;
    }
    
    // 相等
    return 0;
}
bool jud(string s1,string s2)
{

}
void solve()
{
    int n;
    cin>>n;
    int tt = 1;
    int cnt = 0;

    string s1  = to_string(tt),s2 = to_string(pri[0]),nn = to_string(n);
    while(compare(s1,nn) == -1)
    {
        string s2 = to_string(pri[cnt++]);
        s1 = multiply(s1,s2);
    }
}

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