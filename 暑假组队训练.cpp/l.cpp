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
    int r,c,k;
    cin>>r>>c>>k;
    vector<string> s1,s2;
    map<int,int> mp;
    for(int i = 0;i<r;i++)
    {
        string x1,x2;
        cin>>x1>>x2;
        s1.push_back(x1);
        s2.push_back(x2);
    }
    for(int i = 0;i<r;i++)
    {
        for(int j = 0;j<s2[i].size();j++)
        {
            if(s2[i][j] == )
        }
    }

}

signed main()
{
    toffee;
    int t = 1;
    //cin >> t;

    while (t--)
    {
        solve();
    }
    return 0;
}