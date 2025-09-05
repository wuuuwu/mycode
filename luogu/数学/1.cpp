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
vector<int> ans;
vector<int> shuma;
// vector<int> a;
void solve()
{
    int n, m;
    string num;
    // cout << qpow(3, 5) << endl;
    cin >> n >> num >> m;
    for (int i = 0; i < num.size(); i++)
    {
        if (num[i] >= 'A' && num[i] <= 'F')
        {
            shuma.push_back(num[i] - 'A' + 10);
        }
    }
    int num1 = 0;
    int j = 0;
    for (int i = shuma.size() - 1; i >= 0; i--)
    {
        num1 += shuma[i] * qpow(n, shuma.size() - i - 1);
    }
    //cout << num1 << endl;

    // 实现了转为10进制
    for (int i = 1; i <= 32; i++)
    {
        int x = qpow(m, i);
        if (num1 < x && i > 0)
        {
            // cout << x << endl;
            ans.push_back(i); // 记录被标为1的坐标,从最高位开始
            num1 -= qpow(m, i - 1);
            i = 0;
            if (num1 == 0)
                break;
        }
    }
    // cout << ans.size() << endl;
    // for (int i = 0; i < ans.size(); i++)
    // {
    //     cout << ans[i] << " "; // 变为1
    // }
    // cout << endl;
    int maxx = ans[0];
    // cout << maxx << endl;
    int a[maxx];
    for (int i = 0; i < maxx; i++)
    {
        a[i] = 0; // 答案初始化为0
    }
    for (int i = 0; i < ans.size(); i++)
    {
        a[ans[i] - 1]++; // 变为1
    }

    int temp = 0;
    for (int i = maxx - 1; i >= 0; i++)
    {
        // cout << a[i] << " ";
        if (a[i] != 0)
        {
            temp = i;
            break;
        }
    }

    // cout << temp << endl;
    for (int i = temp; i >= 0; i--)
    {
        // temp = i;
        if (a[i] >= 0 && a[i] <= 9)
            cout << a[i];
        else
        {
            cout << (char)(a[i] - 10 + 'A');
        }
    }

    // for(int i = 0;i<=32;i++)
    // {
    //     int x = qpow(m,i);
    //     if(num1 >= x&&i>0)
    //     {
    //         cout<<"1";
    //         num1 -= qpow(m,i-1);
    //         i = 0;
    //         //i = 0;
    //     }
    //     else if(){

    //     }
    // }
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