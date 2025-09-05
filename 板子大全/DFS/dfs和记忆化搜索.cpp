#include <iostream>
#include <vector>
#include <cstring>
#define int long long
using namespace std;
#define Tsq ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
const int maxn = 2005;
const int mod = 1e9 + 7;

vector<int> G[maxn];
int f[maxn];
bool vis[maxn];
int n,m;

int dfs1(int u)
{
    if(f[u]!=0) return f[u];
    for(int i = 0;i<G[u].size();i++)
    {
        int v = G[u][i];
        f[u] += dfs1(v);
        f[u] %= mod;
    } 
    return f[u];
}

int dfs2(int u)
{
    if(u > m) return 1;
    int ans = 0;
    for(int i = 0;i<G[u].size();i++)
    {
        int v = G[u][i];
        if(!vis[v])
        {
            vis[v] = true;
            ans = (ans + dfs2(v)) % mod;
        }
    }
    return ans;
}
void solve(){
    cin>>n>>m;
    for(int i = 1;i<=n;i++)
    {
        int k;
        cin>>k;
        for(int j = 0;j<k;j++)
        {
            int x;
            cin>>x;
            G[i].push_back(x);
        }
    }
    for(int i = m+1;i<=n;i++)
    {
        f[i] = 1;
    }
    int ans1 = dfs1(1);
    memset(vis,false,sizeof(vis));
    vis[1] = true;
    int ans2 = dfs2(1);
    cout << ans1 << " " << ans2 << endl;
}

signed main()
{
    Tsq;
    int T = 1;
    // freopen("portals.in","r",stdin);
    //cin >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}

