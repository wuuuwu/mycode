#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
typedef __int128 lll;
const int N = 1e6 + 10;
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
string s;
int numz, numx;
bool yqpfs(int num)
{
    int root = static_cast<int>(sqrt(num));
    return root * root == num;
}

int b[N];
int c[N];
void solve()
{
    vector<int> a;
    int k;
    cin >> k;
    for (int i = 1; i <= k; i++)
    {
        a.push_back(i);
    }
    int sum = (k + 1) * k / 2;
    if (yqpfs(sum))
        cout << "-1";
    else
    {
        // reverse(a.begin(), a.end());
        int sum = 0;
        int j = 0;
        for (int i = 0; i < a.size(); i++)
        {
            if (!yqpfs(sum + a[i]))
            { // 不是完全平方
                cout << a[i] << " ";
                sum = sum + a[i];
                a[i] = 0;
            }
            else
            {
                a.push_back(a[i]);
            }
        }
    }
    cout << endl;
}

signed main()
{
    toffee;
    int t;
    // t = 1;

    for (int i = 1; i < 1500; i++)
    {
        b[i] = i * i;
    }
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}