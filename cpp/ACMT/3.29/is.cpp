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
const int N = 20;
const int mod = 1000000007;
vector<int> z;
set<int> num;
struct hui
{
    int index;
    string s;
};

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    // // bitset<20> bit;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'N')
        {
            s[i] = '0';
        }
        else
        {
            s[i] = '1';
        }
    }
    bitset<20> bit(s);
    cout << bit << endl;
    cout << bit.size() << endl;
    int xx = bit.to_ullong();
    string x = bit.to_string();
    cout << xx + 1 << endl;
    cout << x << endl;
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