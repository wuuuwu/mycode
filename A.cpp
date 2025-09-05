#include<iostream>
#include<math.h>
#include<unordered_set>
#include<unordered_map>
#include<list>
#include<string>
#include<limits.h>
#include<vector>
#include<queue>
#include<algorithm>
#include<stack>
#include<set>
#include<sstream>
#include<utility>
#include<cstring>
#include<random>
#include<array>
#define int long long
#define double long double
//#define endl '\n'
#define pii pair<int,int>
#define all(x) begin(x), end(x)
#define NO {cout<<"NO\n";return;}
#define YES {cout<<"YES\n";return;}
#define dbg(x) cout<<#x<<": "<<x<<endl;
#define vdbg(v) cout<<#v<<": ";for(auto& x:v)cout<<x<<" ";cout<<endl;
const int N = 5e5 + 10;
const int inf = 1e18;
const int base = 133;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

void solve() {
    int d,c,r;
    cin>>d>>c>>r;
    queue<int> cc ,rr;
    for(int i = 0;i<c;i++)
    {
        int x;
        cin>>x;
        cc.push(x);
    }
    for(int i = 0;i<r;i++)
    {
        int x;
        cin>>x;
        rr.push(x);
    }
    
    while(rr.size())
    {
        d+=rr.front();
        rr.pop();
    }

    while(cc.size())
    {
        if(d>=cc.front())
        {
            d-=cc.front();
            cc.pop();
        }
        else{
            break;
        }
    }
    cout<<r+(c-cc.size())<<endl;
}

signed main()
{
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int t = 1;
    int T = t;
    while (t--) {
        solve();
    }
    return 0;
}