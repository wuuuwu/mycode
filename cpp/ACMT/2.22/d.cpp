#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define ll long long
#define N 200005
#define INF 1e9 + 7
#define starlaw ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
const int mod = 1e6 + 7;
int ans = INF;
int n = 0, w = INF;
struct dam
{
    int maxx, nowwater, father;
} dams[N];

vector<vector<int>> tree(N);
void dfs(int now, int top, int keep)
{
    top -= dams[now].nowwater;            // 冲垮前面的大坝
    dams[now].maxx -= dams[now].nowwater; // 冲垮现在的大坝
    keep += dams[now].nowwater;
    top = max(top, dams[now].maxx); // 加上现在的大坝后，要冲毁大坝的水量
    ans = min(ans, top);
    if (tree[now].empty())
    {
        return;
    }
    for (auto &next : tree[now]) // 未掌握语法？
    {
        dfs(next, top, keep);
    }
}
void solve()
{
    cin >> n >> w;
    int a;
    for (int i = 1; i <= n; i++)
    {
        cin >> a >> dams[i].maxx >> dams[i].nowwater;
        tree[a].push_back(i); // 二维数组建树
    }
    dams[0].maxx = w;
    dams[0].nowwater = 0;
    dfs(0, w, 0);
    cout << ans;
}
signed main()
{
    starlaw;
    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}