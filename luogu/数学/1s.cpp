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
const int mod = 1e12;

// 快速幂函数
long long qpow(long long a, long long b, long long m = mod)
{
    long long result = 1;
    a = a % m;
    while (b > 0)
    {
        if (b & 1)
        {
            result = (result * a) % m;
        }
        b >>= 1;
        a = (a * a) % m;
    }
    return result;
}

// 存储转换结果
vector<int> ans;

// 解决函数
void solve()
{
    int n, m;
    string num;
    cin >> n >> num >> m;

    // 清空之前的结果
    ans.clear();

    // 将n进制数转换为十进制数
    int num1 = 0;
    for (int i = 0; i < num.size(); i++)
    {
        if (num[i] >= '0' && num[i] <= '9')
        {
            num1 = num1 * n + (num[i] - '0');
        }
        else if (num[i] >= 'A' && num[i] <= 'F')
        {
            num1 = num1 * n + (num[i] - 'A' + 10);
        }
    }

    // 将十进制数转换为m进制数
    while (num1 > 0)
    {
        ans.push_back(num1 % m);
        num1 /= m;
    }

    // 输出结果
    if (ans.empty())
    {
        cout << 0;
    }
    else
    {
        for (int i = ans.size() - 1; i >= 0; i--)
        {
            if (ans[i] >= 0 && ans[i] <= 9)
            {
                cout << ans[i];
            }
            else
            {
                cout << (char)(ans[i] - 10 + 'A');
            }
        }
    }
    cout << endl;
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