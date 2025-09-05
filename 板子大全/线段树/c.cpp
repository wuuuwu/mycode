#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define int long long
int n, m;
const int N = 1e6 + 10;
const int M = N * 40;
int tot = 0;
int rt[N];
int a[N];
struct seg
{
    int ls, rs, v;
#define ls(id) t[id].ls
#define rs(id) t[id].rs
#define v(id) t[id].v
} t[M];
// void up(int id){
// v(id)=v(ls(id))+v(rs(id));
// }
void build(int &id, int l, int r)
{
    id = ++tot;
    if (l == r)
    {
        v(id) = a[l];
        return;
    }
    int mid = l + r >> 1;
    build(ls(id), l, mid), build(rs(id), mid + 1, r);
}
void modify(int pre, int &id, int l, int r, int x, int v)
{
    // if(!id) id=++tot;
    t[id = ++tot] = t[pre];
    if (l == r)
    {
        v(id) = v;
        return;
    }
    int mid = l + r >> 1;
    if (x <= mid)
        modify(ls(pre), ls(id), l, mid, x, v);
    else
        modify(rs(pre), rs(id), mid + 1, r, x, v);
}
int query(int id, int l, int r, int x)
{
    if (l == r)
    {
        return v(id);
    }
    int mid = l + r >> 1;
    if (x <= mid)
        return query(ls(id), l, mid, x);
    else
        return query(rs(id), mid + 1, r, x);
}
void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    int id, op, p, c;
    build(rt[0], 1, n);
    for (int i = 1; i <= m; i++)
    {
        cin >> id >> op;
        if (op == 1)
        {
            //D 可持久化线段树
            cin >> p >> c;
            modify(rt[id], rt[i], 1, n, p, c);
        }
        else
        {
            cin >> p;
            cout << query(rt[id], 1, n, p) << endl;
            rt[i] = rt[id];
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