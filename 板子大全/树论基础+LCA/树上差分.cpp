#include<bits/stdc++.h>
using namespace std;
const int N = 5e4+10;
const int LOG = 17;

vector<int> adj[N];
int depth[N];
int up[N][LOG];
int parent[N];
int cnt[N];
int ans = 0;

void dfs_lca(int u,int p)
{
    parent[u] = p;
    for(int i = 1;i<LOG;i++)
    {
        up[u][i] = up[up[u][i-1]][i-1];
    }
    for(int v : adj[u])
    {
        if(v == p) continue;
        depth[v] = depth[u] + 1;
        up[v][0] = u;
        dfs_lca(v,u);
    }
}

int lca(int u,int v)
{
    if(depth[u] < depth[v]) swap(u,v);
    for(int i = LOG - 1;i >=0;i--)
        if( depth[u] - (1<<i) >= depth[v])
            u = up[u][i];
    if(u == v) return u;
    for(int i = LOG - 1;i>=0;i--)
    {
        if(up[u][i] != up[v][i])
        {
            u = up[u][i];
            v = up[v][i];
        }
    }
    return up[u][0];
}

int cntflow(int u,int p)
{
    for(int v : adj[u])
    {
        if( v == p) continue;
        cnt[u] += cntflow(v,u);
    }
    ans = max(ans,cnt[u]);
    return cnt[u];
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n,k;
    cin>>n>>k;

    for(int i = 1;i<n;i++)
    {
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    depth[1] = 0;
    dfs_lca(1,0);
    for(int i = 0;i<k;i++)
    {
        int s,t;
        cin>>s>>t;
        int anc = lca(s,t);
        cnt[s]++;
        cnt[t]++;
        cnt[anc]--;
        if(parent[anc] !=0) cnt[parent[anc]]--;
    }

    cntflow(1,0);
    cout<<ans<<endl;
}