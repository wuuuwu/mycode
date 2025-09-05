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
queue<pair<int,int>> pq;
vector<pair<int,int>> dxy{{1,2},{-1,2},{1,-2},{-1,-2},{2,1},{2,-1},{-2,1},{-2,-1}};
int vis[N][N];
int times[N][N];
void solve() {
    int x,y,xx,yy;
    cin>>x>>y>>xx>>yy;
    xx--;yy--;
    memset(times,-1,sizeof(times));
    memset(vis,0,sizeof(vis));
    pq.push({xx,yy});
    times[xx][yy] = 0;
    vis[xx][yy] = 1;
    while(pq.size()){
        int x1 = pq.front().first,y1 = pq.front().second;
        pq.pop();
        for(auto& [dx,dy]:dxy){
            if(x1+dx>=0 && x1+dx<x && y1+dy>=0 && y1+dy<y && !vis[x1+dx][y1+dy]){
                vis[x1+dx][y1+dy] = 1;
                times[x1+dx][y1+dy] = times[x1][y1]+1;
                pq.push({x1+dx,y1+dy});
            }
        }
    }
    for(int i = 0;i<x;i++){
        for(int j = 0;j<y;j++){
            cout<<times[i][j]<<" ";
        }
        cout<<endl;
    }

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