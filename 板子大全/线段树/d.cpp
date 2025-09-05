#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define int long long
int n, m;
const int N = 1e6 + 10;
const int M = N * 40;
int a[N];
struct seg
{
    int left, right, cnt;
} t[N << 5];
#define left(x) t[x].left
#define right(x) t[x].right
#define cnt(x) t[x].cnt
const int MX = 1e9;
int tot;
int rt[N];
void add(int pre, int &cur, int pos, const int l = 0, const int r = MX)
{
    (t[cur = ++tot] = t[pre]).cnt++;
    if (l == r)
        return;
    int mid = l + r >> 1;
    if (pos <= mid)
        add(left(pre), left(cur), pos, l, mid);
    else
        add(right(pre), right(cur), pos, mid + 1, r);
}
int query(int L, int R, int k, const int l = 0, const int r = MX)
{
    if (l == r)
        return l;
    int mid = l + r >> 1;
    int lsize = cnt(left(R)) - cnt(left(L));
    if (lsize < k)
        return query(right(L), right(R), k - lsize, mid + 1, r);
    else
        return query(left(L), left(R), k, l, mid);
}
// 构造的话就是add(root[i-1],root[i],x)
// 或者add(root[i],root[i],x)
// 查询query(root[l-1],root[r],k) 问第k小
void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        add(rt[i - 1], rt[i], a[i]);
    }
    for (int i = 1; i <= m; i++)
    {
        int l, r, k;
        cin >> l >> r >> k;
        cout << query(rt[l - 1], rt[r], k) << endl;
    }
}
signed main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    int _ = 1;
    // cin>>_;
    while (_--)
        solve();
}