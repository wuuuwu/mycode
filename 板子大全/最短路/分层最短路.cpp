#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = (1LL<<60);

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, s, t;
    cin >> n >> m >> s >> t;

    // 我们将车站 1..n 保留，后面线路节点从 n+1 开始
    vector<ll> a(m+1), b(m+1); //a是站到线的权，b是线到线的权
    vector<vector<int>> stations(m+1);  //第i条路线的站
    int nextId = n + 1;

    // 存放每条线路的节点 id 映射
    vector<vector<int>> lineNode(m+1);  

    for(int i = 1; i <= m; i++){
        int c;
        cin >> a[i] >> b[i] >> c;
        stations[i].resize(c);  
        lineNode[i].resize(c);
        for(int j = 0; j < c; j++){
            cin >> stations[i][j];
            // 为线路 i 的第 j 站分配一个新节点 id
            lineNode[i][j] = nextId++;
        }
    }

    // 建图
    int V = nextId;  // 节点总数上界
    vector<vector<pair<int,ll>>> adj(V + 1);

    // 对每条线路，连乘坐边
    for(int i = 1; i <= m; i++){
        int c = stations[i].size();
        for(int j = 0; j < c; j++){
            int st = stations[i][j];
            int ln = lineNode[i][j];
            // 上车：站点 → 线路节点，权 a[i]
            adj[st].push_back({ln, a[i]});
            // 下车：线路节点 → 站点，权 0
            adj[ln].push_back({st, 0});
            // 与前后站连 b[i]
            if(j+1 < c){
                int ln2 = lineNode[i][j+1];
                adj[ln].push_back({ln2, b[i]});
                adj[ln2].push_back({ln, b[i]});
            }
        }
    }

    // Dijkstra
    vector<ll> dist(V+1, INF);
    priority_queue<pair<ll,int>,
        vector<pair<ll,int>>,
        greater<pair<ll,int>>> pq;

    dist[s] = 0;
    pq.push({0, s});

    while(!pq.empty()){
        auto [d, u] = pq.top(); pq.pop();
        if(d > dist[u]) continue;
        if(u == t) break;  // 提前终止
        for(auto &e : adj[u]){
            int v = e.first;
            ll w = e.second;
            if(dist[v] > d + w){
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }

    if(dist[t] >= INF/2) cout << -1 << "\n";
    else cout << dist[t] << "\n";
    return 0;
}
