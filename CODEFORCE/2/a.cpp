#include <bits/stdc++.h>
using namespace std;

// 优化输入输出流
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
// #define int long long
typedef __int128 lll;
const int N = 2e5 + 10;
const int mod = 1000000007;
vector<int> a;
void solve()
{
    int n;
    cin >> n;
    int num = 0;
    int index = upper_bound(a.begin(), a.end(), n) - a.begin(); // 第一个比这个数小的数
    if (index > 4)
    {
        int num;
        if (n % 15 == 0)
        {
            num = 1;
        }

        if (n % 15 == 1)
        {
            num = 2;
        }

        if (n % 15 >= 2)
        {
            num = 3;
        }
        cout << (index - 1) * 3 - 6 + num << endl;
    }
    else
        cout << index << endl;
}

signed main()
{
    toffee;
    a.push_back(0);
    a.push_back(1);
    a.push_back(2);
    a.push_back(15);
    for (int i = 4;; i++)
    {
        int next_val = a[i - 1] + 15;
        if (next_val >= 1e9)
            break;
        a.push_back(next_val);
    }
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}