#include<bits/stdc++.h>
using namespace std;
#define lowbit(x) x&(-x)
#define int long long
// #define endl '\n'

const int N = 1e6+200;
int INF  = 1e9;
//int mod =  1e9+7;
//int ways[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};

int n,m,c,cnt,ans;
int low[N],dfn[N],val[N],dp[N],vis[N],col[N],in[N],tot[N];
vector<int> to[N],nto[N];
stack<int> st;

void tarjan(int x){
    vis[x] = 1;
    st.push(x);
    dfn[x] = ++cnt;
    low[x] = dfn[x];

    for(auto v:to[x]){
        if(!dfn[v]){
            tarjan(v);
            low[x] = min(low[x],low[v]);
        }
        else if(vis[v]) low[x] = min(low[x],dfn[v]);
    }

    if(low[x] == dfn[x]){
        col[x] = ++c;
        while(st.top() != x){
            col[st.top()] = c;
            vis[st.top()] = 0;
            st.pop();
        }
        st.pop();
        vis[x] = 0;
    }
}

queue<int> q;

void solve() {
    cin>>n>>m;

    // for(int i = 1;i<=n;i++) cin>>val[i];

    for(int i = 1;i<=m;i++){
        int u,v;
        cin>>u>>v;
        to[u].push_back(v);
    }

    for(int i = 1;i<=n;i++){
        if(!dfn[i]) tarjan(i);
        dp[col[i]] += val[i];
    }

    for(int i = 1;i<=n;i++){
        for(auto j:to[i]){
            if(col[i] != col[j]){
                nto[col[i]].push_back(col[j]);
                in[col[j]]++;
            }
        }
    }

    for(int i = 1;i<=c;i++) if(!in[i]) q.push(i);

    while(q.size()){
        int u = q.front();
        q.pop();

        tot[u] += dp[u];
        ans = max(ans,tot[u]);
        for(auto v:nto[u]){
            tot[v] = max(tot[v],tot[u]);
            in[v]--;

            if(!in[v]) q.push(v);
        }
    }
    
    cout<<ans<<endl;

}

signed main() {
    std::ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    // cout<<fixed<<setprecision(8);
    int caset = 1;
    // cin>>caset;

    for(int i = 1;i<=caset;i++){
		solve();
	}

    return 0;
}