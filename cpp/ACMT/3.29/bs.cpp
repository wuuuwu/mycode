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
void solve()
{
    int a, b;
    cin >> a >> b;
    bitset<64> bit1(a);
    bitset<64> bit2(b);
    int index1, index2;
    int idx, num = 0;
    for (int i = 63; i >= 0; i--) // index1bit1的最左边的
    {
        if (bit1[i] == 1)
        {
            num++;
        }
        if (bit1[i] != bit2[i])
        {
            break;
        }
    }
    num++;
    int sum = 0;
    for (int i = 63; i >= 0; i--) // index1bit1的最左边的
    {
        if (bit1[i] == 1)
        {
            sum++;
        }
    }

    int ans = 0;
    int lj = 0;
    for (int i = 63; i >= 0; i--)
    {
        if (bit1[i] == 1)
        {
            ans += 1 << i;
            lj++;
            if (lj == num)
            {
                ans += 1 << i;
                break;
            }
        }
    }
    if (sum <= num)
    {
        ans = a;
    }
    cout << ans << endl;
}
signed main()
{
    toffee;
    int t = 1;
    while (t--)
    {
        solve();
    }
    return 0;
}
