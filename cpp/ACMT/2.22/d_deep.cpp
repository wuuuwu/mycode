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
struct ba
{
    int needw; // zuidarl
    int have;  // xianyourl
    int ret;
};
vector<vector<int>> tree(N);
vector<ba> daba(N);
void dfs(int now, int Need, int keep)
{
    // need = max(need,daba[now].needw-daba[now].have);
    Need -= daba[now].have;            // 需要多少能把前面的大坝冲垮
    daba[now].needw -= daba[now].have; // 需要多少能把现在的大坝冲垮
    keep += daba[now].have;            // 这条路现在一共拥有的水量
    if (daba[now].needw > Need)
    {
        Need = daba[now].needw;
    }

    // if(keep>=w)
    // {
    //     ans = min(ans,Need);
    // }
    // else ans = min(ans,w-keep);
    ans = min(ans, Need);
    if (tree[now].empty())
        return;
    for (auto &nex : tree[now])
    {
        dfs(nex, Need, keep);
    }
}
void solve()
{

    cin >> n >> w;
    ans = w;
    daba[0].have = 0;
    daba[0].needw = w;
    for (int i = 1; i <= n; i++)
    {
        int a, b, c;
        cin >> a >> daba[i].needw >> daba[i].have;
        tree[a].push_back(i);
    }
    dfs(0, w, 0);
    cout << ans << endl;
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