#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long
#define double long double
#define PII pair<int, int>
#define pb push_back
#define sz(v) ((int)(v).size())
#define Tsq ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define dbg(x) cerr << x << ' ';
#define dbg1(x, y) cerr << x << ' ' << y << endl;
#define ce cerr << endl;
const int inf = 1e17;
const int mod = 998244353;
const double eps = 1e-9;
const int N = 1e5 + 10;
int a,b,c;
struct H
{
    int x1,y1,z1;
};

bool ck(int x,int y,int z)
{
    return x%y==a&&y%z==b&&z%x==c;
}

void solve() {
    
    cin>>a>>b>>c;
    if(a==0&&b==0&&c==0) 
    {
        cout<<"YES"<<endl;
        cout<<"1 1 1"<<endl;
        return;
    }
    int maxx = a+b+c;
    int x1  = a+b,x2 = a+c,x3 = b+c;
    vector<H> ans;
    ans.push_back({maxx,x1,x2});
    ans.push_back({maxx,x1,x3});
    ans.push_back({maxx,x2,x3});
    ans.push_back({maxx,x2,x1});
    ans.push_back({maxx,x3,x1});
    ans.push_back({maxx,x3,x2});

    ans.push_back({maxx,a,b});
    ans.push_back({maxx,a,c});
    ans.push_back({maxx,b,c});
    ans.push_back({maxx,b,a});
    ans.push_back({maxx,c,a});
    ans.push_back({maxx,c,b});

    ans.push_back({maxx,x1,a});
    ans.push_back({maxx,x1,b});
    ans.push_back({maxx,x1,c});
    ans.push_back({maxx,x2,a});
    ans.push_back({maxx,x2,b});
    ans.push_back({maxx,x2,c});
    ans.push_back({maxx,x3,a});
    ans.push_back({maxx,x3,b});
    ans.push_back({maxx,x3,c});

    ans.push_back({maxx,a,x1});
    ans.push_back({maxx,a,x2});
    ans.push_back({maxx,a,x3});
    ans.push_back({maxx,b,x1});
    ans.push_back({maxx,b,x2});
    ans.push_back({maxx,b,x3});
    ans.push_back({maxx,c,x1});
    ans.push_back({maxx,c,x2});
    ans.push_back({maxx,c,x3});


    ans.push_back({x1,maxx,x2});
    ans.push_back({x1,maxx,x3});
    ans.push_back({x2,maxx,x3});
    ans.push_back({x2,maxx,x1});
    ans.push_back({x3,maxx,x1});
    ans.push_back({x3,maxx,x2});

    ans.push_back({a,maxx,b});
    ans.push_back({a,maxx,c});
    ans.push_back({b,maxx,c});
    ans.push_back({b,maxx,a});
    ans.push_back({c,maxx,a});
    ans.push_back({c,maxx,b});

    ans.push_back({x1,maxx,a});
    ans.push_back({x1,maxx,b});
    ans.push_back({x1,maxx,c});
    ans.push_back({x2,maxx,a});
    ans.push_back({x2,maxx,b});
    ans.push_back({x2,maxx,c});
    ans.push_back({x3,maxx,a});
    ans.push_back({x3,maxx,b});
    ans.push_back({x3,maxx,c});

    ans.push_back({a,maxx,x1});
    ans.push_back({a,maxx,x2});
    ans.push_back({a,maxx,x3});
    ans.push_back({b,maxx,x1});
    ans.push_back({b,maxx,x2});
    ans.push_back({b,maxx,x3});
    ans.push_back({c,maxx,x1});
    ans.push_back({c,maxx,x2});
    ans.push_back({c,maxx,x3});


    ans.push_back({x1,x2,maxx});
    ans.push_back({x1,x3,maxx});
    ans.push_back({x2,x3,maxx});
    ans.push_back({x2,x1,maxx});
    ans.push_back({x3,x1,maxx});
    ans.push_back({x3,x2,maxx});

    ans.push_back({a,b,maxx});
    ans.push_back({a,c,maxx});
    ans.push_back({b,c,maxx});
    ans.push_back({b,a,maxx});
    ans.push_back({c,a,maxx});
    ans.push_back({c,b,maxx});
    
    ans.push_back({a,x1,maxx});
    ans.push_back({a,x2,maxx});
    ans.push_back({a,x3,maxx});
    ans.push_back({b,x1,maxx});
    ans.push_back({b,x2,maxx});
    ans.push_back({b,x3,maxx});
    ans.push_back({c,x1,maxx});
    ans.push_back({c,x2,maxx});
    ans.push_back({c,x3,maxx});

    ans.push_back({x1,a,maxx});
    ans.push_back({x2,a,maxx});
    ans.push_back({x3,a,maxx});
    ans.push_back({x1,b,maxx});
    ans.push_back({x2,b,maxx});
    ans.push_back({x3,b,maxx});
    ans.push_back({x1,c,maxx});
    ans.push_back({x2,c,maxx});
    ans.push_back({x3,c,maxx});

    for(int i = 0;i<ans.size();i++)
    {
        if(ans[i].x1==0||ans[i].y1==0||ans[i].z1==0) continue;
        if(ck(ans[i].x1,ans[i].y1,ans[i].z1))
        {
            cout<<"YES"<<endl;
            cout<<ans[i].x1<<" "<<ans[i].y1<<" "<<ans[i].z1<<endl;
            return;
        }
    }
    cout<<"NO"<<endl;


    // for(int i = 1;i<100;i++)
    // {
    //     for(int j = 1;j<100;j++)
    //     {
    //         for(int k = 1;k<100;k++)
    //         {
    //             if(i%j==a&&j%k==b&&k%i==c)
    //             {
    //                 if(a+b+c==i||a+b+c==j||a+b+c==k)
    //                 cout<<i<<" "<<j<<" "<<k<<endl;

    //                 //goto end;
    //             }
    //         }
    //     }
    // }
    // cout<<"NO"<<endl;
    // end:;

}

signed main() {
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int t = 1;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}