#include<bits/stdc++.h>
#include<random>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int,int>
#define all(x) begin(x), end(x)
#define dbg(x) cout<<#x<<": "<<x<<endl;
#define vdbg(v) cout<<#v<<": ";for(auto& x:v)cout<<x<<" ";cout<<endl;
const int N = 400 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

void solve() {
    vector<int> v2(7),v1(8);
    for(int i = 0;i<7;i++)
        cin>>v2[i];
    for(int i = 0;i<8;i++)
        cin>>v1[i];
    vector<int> v3(6),v4(5);
    for(int i = 0;i<6;i++)
    {
        v3[i] = v2[i]+v2[i]*v2[i+1];
    }
    for(int i = 0;i<5;i++)
    {
        v4[i] = v3[i]+v3[i]*v3[i+1];
    }
    for(int i = 0;i<5;i++)
        cout<<v4[i]<<" ";
    cout<<endl;
    for(int i = 0;i<6;i++)
        cout<<v3[i]<<" ";
    cout<<endl;
    for(int i = 0;i<7;i++)
        cout<<v2[i]<<" ";
    cout<<endl;
    for(int i = 0;i<8;i++)
        cout<<v1[i]<<" ";
    cout<<endl;
    cout<<"A=B*C+B"<<endl;
}

signed main()
{
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}