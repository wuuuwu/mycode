#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define int long long
int n, m;
const int N = 1e5 + 10;
const int M = N * 40;
int tot = 0;
unordered_map<int, int> root;
int a[N];
struct seg
{
    int ls, rs, v;
#define ls(id) t[id].ls
#define rs(id) t[id].rs
#define v(id) t[id].v
} t[M];
void up(int id)
{
    v(id) = v(ls(id)) + v(rs(id));
}
void modify(int &id, int l, int r, int x, int v)
{
    if (!id)
        id = ++tot;
    if (l == r)
    {
        v(id) = v;
        return;
    }
    int mid = l + r >> 1;
    if (x <= mid)
        modify(ls(id), l, mid, x, v);
    else
        modify(rs(id), mid + 1, r, x, v);
    up(id);
}
int query(int id, int l, int r, int ql, int qr)
{
    if (ql <= l && r <= qr)
    {
        return v(id);
    }
    int sum = 0, mid = l + r >> 1;
    if (ql <= mid)
        sum += query(ls(id), l, mid, ql, qr);
    if (qr > mid)
        sum += query(rs(id), mid + 1, r, ql, qr);
    return sum;
}
void solve()
{
    cin >> n >> m;
    const int mx = 1e5 + 10;
    // 初始化时，为每个初始值创建线段树节点
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        modify(root[a[i]], 1, mx, i, 1);
    }
    while (m--)
    {
        char op;
        int l, r, k;
        cin >> op;
        //C 可持久化数组 
        if (op == 'C')
        {
            cin >> l >> r;
            // 删除旧编码的记录
            modify(root[a[l]], 1, mx, l, 0);
            a[l] = r;
            // 添加新编码的记录
            modify(root[r], 1, mx, l, 1);
        }
        else
        {
            cin >> l >> r >> k;
            cout << query(root[k], 1, mx, l, r) << endl;
        }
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