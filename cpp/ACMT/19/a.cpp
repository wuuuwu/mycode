#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N = 2e5 + 10;
int a[N];
int n, m, mod;
struct info
{
    int sums;
    info friend operator+(const info a, const info b)
    {
        info c;
        c.sums = a.sums + b.sums;
        return c;
    }
};
struct SEG
{
#define ls id << 1
#define rs id << 1 | 1
    int l, r, mul, add;
    info val;
} seg[N << 2];
void up(int id)
{
    seg[id].val = seg[ls].val + seg[rs].val;
}
void bui(int id, int l, int r)//建树
{
    seg[id].l = l;
    seg[id].r = r;
    if (l == r)
    {
        seg[id].val = {a[l]};
        return;
    }
    int mid = l + r >> 1;
    bui(ls, l, mid);
    bui(rs, mid + 1, r);
    up(id);
}

void modify(int id, int l, int r, int pos, int x, bool flag)
{
    if(l == r)
    {
        if(flag) //根据题意决定是否输出
        {
            cout << seg[id].val.sums << endl;
            seg[id].val.sums = 0;
        }
        else{
            seg[id].val.sums += x;
        }
        return;
    }
    int mid = l + r >> 1;
    if(pos <= mid)
    {
        modify(ls , l ,mid,pos ,x ,flag);
    }
    else{
        modify(rs,mid+1,r,pos,x,flag);
    }
    up(id);
}
info query(int id, int l ,int r, int ql ,int qr)
{
    if(ql <= l && r <= qr)
    {
        return seg[id].val;
    }
    int mid = l + r >> 1;
    if(qr<=mid)
    {
        return query(ls , l,mid,ql,qr);
    }
    else if(ql > mid){
        return query(rs, mid + 1,r ,ql, qr);
    }
    return query(ls,l,mid,ql,qr)+query(rs,mid + 1,r,ql,qr);
    
}

void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    bui(1, 1, n);
    for (int i = 1; i <= m; i++)
    {
        int op, l, r, pos, x;
        cin >> op;
        if (op == 1)
        {
            cin >> pos;
            pos++;
            modify(1, 1, n, pos, 0, true);
        }
        else if (op == 2)
        {
            cin >> pos >> x;
            pos++;
            modify(1, 1, n, pos, x, false);
        }
        else
        {
            cin >> l >> r;
            l++, r++;
            cout << query(1, 1, n, l, r).sums << endl;
        }
    }
}
signed main()
{
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int T = 1;
    cin >> T;
    for (int i = 1; i <= T; i++)
    {
        cout << "Case " << i << ":" << endl;
        solve();
    }
}