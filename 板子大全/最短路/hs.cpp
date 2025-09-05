#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = (1LL << 60);

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    ll B;
    cin >> n >> m >> B;

    vector<ll> fee(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> fee[i];
    }

    // 建图
    vector<vector<pair<int, ll>>> adj(n + 1);
    for (int i = 0; i < m; i++)
    {
        int u, v;
        ll c;
        cin >> u >> v >> c;
        adj[u].push_back({v, c});
        adj[v].push_back({u, c});
    }

    // 收集所有可能的收费阈值并排序去重
    vector<ll> vals = fee;
    sort(vals.begin() + 1, vals.end());
    vals.erase(unique(vals.begin() + 1, vals.end()), vals.end());

    // 检查：在允许通过的城市费用 <= maxFee 时，1->n 的最短损血是否 <= B
    auto ok = [&](ll maxFee)
    {
        if (fee[1] > maxFee || fee[n] > maxFee)
            return false; // 起点或终点本身不允许
        vector<ll> dist(n + 1, INF);
        // 普通 Dijkstra，但跳过不允许的城市
        priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;
        dist[1] = 0;
        pq.push({0, 1});
        while (!pq.empty())
        {
            auto [d, u] = pq.top();
            pq.pop();
            if (d > dist[u])
                continue;
            if (d > B)
                break; // 剪枝：超过B不必继续
            for (auto &e : adj[u])
            {
                int v = e.first;
                ll w = e.second;
                if (fee[v] > maxFee)
                    continue; // 不能经过费用超标的城市
                if (dist[v] > d + w)
                {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }
        return dist[n] <= B;
    };

    // 二分答案
    ll ans = -1;
    int lo = 1, hi = int(vals.size()) - 1;
    while (lo <= hi)
    {
        int mid = (lo + hi) >> 1;
        if (ok(vals[mid]))
        {
            ans = vals[mid];
            hi = mid - 1;
        }
        else
        {
            lo = mid + 1;
        }
    }

    if (ans < 0)
        cout << "AFK\n";
    else
        cout << ans << "\n";

    return 0;
}
