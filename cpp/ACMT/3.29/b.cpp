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
    // bitset<0> bit1s = a;
    bitset<64> bit2(b);
    // bitset<0> bit2s = b;
    int index1, index2;
    for (int i = 0; i < 64; i++) // index1bit1的最左边的
    {
        if (bit1[i] == 1)
        {
            index1 = i;
        }
    }
    for (int i = 0; i < 64; i++) // bit2的第1位1
    {
        if (bit2[i] == 1)
        {
            index2 = i;
        }
    }
    int index3 = 0; // bit1的第一位
    for (int i = 0; i < 64; i++)
    {
        if (bit1[i] == 1)
        {
            index3 = i;
            break;
        }
    }
    int index4; // bit2的第二位1
    for (int i = 0; i < 64; i++)
    {
        if (bit2[i] == 1 && i != index2)
        {
            index4 = i;
        }
    }
    // cout << index3 << " " << index2 << endl;
    if (index2 > index1)
    {
        bit2.reset();
        bit2.set(index2);
        cout << bit2.to_ullong() << endl;
    }
    else
    {
        bit2.reset();
        bit2.set(index2);
        bit2.set(index3);
        cout << bit2.to_ullong() << endl;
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
}