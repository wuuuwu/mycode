#include<bits/stdc++.h>
#include<random>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int,int>
#define all(x) begin(x), end(x)
#define dbg(x) cout<<#x<<": "<<x<<endl;
#define vdbg(v) cout<<#v<<": ";for(auto& x:v)cout<<x<<" ";cout<<endl;
const int N = 1e6 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

void solve() {
    int n, a, b;
    cin >> n >> a >> b;
    vector<int> g[n + 1],//图
     deg(n + 1),//度数
     ok(n + 1, 1),//是否在环上
     vis(n + 1);
    for(int i = 1; i <= n; i++){  //建图
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
        deg[u]++;
        deg[v]++;
    }

    queue<int> q;
    for(int i = 1; i <= n; i++){
        if(deg[i] == 1)q.push(i);
    }
    while(q.size()){
        auto u = q.front();
        q.pop();
        deg[u]--;
        ok[u] = false;
        for(auto& v : g[u]){             //删点
            if(deg[v])deg[v]--;
            if(deg[v] == 1)q.push(v);
        }
    }

    if(ok[b]){
        cout << (a == b ? "NO" : "YES") << endl;
        return;
    }

    int key_point = 666, dist_a = 666, dist_b = 666;
    queue<array<int, 2>> que; //bfs
    que.push({b, 0});
    vis[b] = 1;

    while(que.size()){
        auto [u, d] = que.front();
        que.pop();
        if(ok[u]){
            key_point = u;
            dist_b = d;
            break;
        }
        for(auto& v : g[u]){
            if(!vis[v]){
                vis[v] = 1;
                que.push({v, d + 1});
            }
        }
    }

    while(que.size())que.pop();
    fill(all(vis), 0);

    que.push({a, 0});
    vis[a] = 1;
    while(que.size()){
        auto [u, d] = que.front();
        que.pop();
        if(u == key_point){
            dist_a = d;
            break;
        }
        for(auto& v : g[u]){
            if(!vis[v]){
                vis[v] = 1;
                que.push({v, d + 1});
            }
        }
    }

    cout << (dist_a <= dist_b ? "NO" : "YES") << endl;
}

signed main()
{
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int t = 1;
    cin >> t;
    int T = t;
    //cout << fixed << setprecision(12);
    //freopen("restore.in", "r", stdin);
    //freopen("restore.out", "w", stdout);
    while (t--) {
        //cout << "Case #" << T - t << ":\n";
        solve();
    }
    return 0;
}