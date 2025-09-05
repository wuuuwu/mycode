#include<bits/stdc++.h>
using namespace std;
#define lowbit(x) x&(-x)
#define int long long

const int N = 2e5+10;
double INF  = 1e9;
int mod = 1e6+7;

int n,m,cnt,su,cut;
int low[N],dfn[N],vis[N],fa[N];
vector<int> to[N];

void tarjan(int x,int r){
    
    dfn[x] = ++cnt;
    low[x] = cnt;
    int ch = 0;

    for(auto i:to[x]){
        if(!dfn[i]){
            fa[i] = x;
            tarjan(i,r);
            low[x] = min(low[x],low[i]);

            if(low[i] > dfn[x]) cut++;
        }
        if(fa[x] != i)low[x] = min(low[x],dfn[i]);
    }
}

void solve() {
    cin>>n>>m;

    int u,v;
    for(int i = 0;i<m;i++){
        cin>>u>>v;
        to[u].push_back(v);
        to[v].push_back(u);
    }

    for(int i = 1;i<=n;i++){
        if(!dfn[i]) tarjan(i,i);
    }

    cout<<cut<<endl;

   


}
signed main() {
    std::ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cout<<fixed<<setprecision(8);
    int caset = 1;
    //cin>>caset;

    for(int i = 1;i<=caset;i++){
		solve();
	}

    return 0;
}