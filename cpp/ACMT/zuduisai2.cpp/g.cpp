#include <bits/stdc++.h>
using namespace std;
#define lson id << 1
#define rson id << 1 | 1
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define end '\n'
#define ll long long
const int N = 2e5 + 10;
const int mod = 1000000007;
int n, a[N];
struct SEG
{
#define ls id << 1
#define rs id << 1 | 1
    ll sum;
    /*
        sum: 区间和
     */
} seg[N << 2];

void up(int id)
{
    seg[id].sum = seg[ls].sum + seg[rs].sum;
}

/* 初始化区间 [l, r] 所对应的节点 id 中的信息：递归实现 */
void bui(int id, int l, int r)
{
    /* 递归出口: 叶子节点 */
    if (l == r)
    {
        seg[id].sum = a[l];
        return;
    }
    int mid = l + r >> 1;
    /* 递归初始化两个儿子的信息 */
    bui(ls, l, mid), bui(rs, mid + 1, r);
    /* 回溯时合并两个儿子信息给父亲 */
    up(id);
}

/* 单点修改：当前节点 id，代表区间为 [l, r] */
void modify(int id, int l, int r, int x, ll v)
{
    if (l == r)
    {
        seg[id].sum = v;
        return;
    }
    int mid = l + r >> 1;
    /* 如果 x 被左儿子所代表的区间所包含，走左子树 */
    if (x <= mid)
        modify(ls, l, mid, x, v);
    /* 否则，走右子树 */
    else
        modify(rs, mid + 1, r, x, v);
    up(id);
}

/* 查询 [ql, qr] 区间和 */
ll query(int id, int l, int r, int ql, int qr)
{
    if (ql <= l && r <= qr)
    {
        return seg[id].sum;
    }
    int mid = l + r >> 1;
    if (qr <= mid)
        return query(lson, l, mid, ql, qr);
    else if (ql > mid)
        return query(rson, mid + 1, r, ql, qr);
    /* 这里也要注意区间之间信息的合并，即在某些题目中并不是简单的 “加法” */
    else
        return query(lson, l, mid, ql, qr) + query(rson, mid + 1, r, ql, qr);
}

void solve()
{
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    bui(1, 1, n);
    while (m--)
    {
        int opt;
        cin >> opt;
        if (opt == 1)
        {
            int x, y;
            cin >> x >> y;
            if (x > y)
                swap(x, y);
            // SEG ;
        }
    }
}

signed main()
{
    toffee;
    int t;
    t = 1;
    while (t--)
    {
        solve();
    }
    return 0;
}