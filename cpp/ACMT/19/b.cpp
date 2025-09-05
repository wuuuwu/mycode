#include <map>
#include <set>
#include <fstream>
#include <queue>
#include <deque>
#include <stack>
#include <vector>
#include <string>
#include <iostream>
#include <algorithm>
#include <iterator>
#include <cstring>
#include <cstdio>
#include <cmath>
#include <cstdio>
#include <bitset>
#include <iomanip>
#define int long long
#define endl '\n'
using namespace std;
const int N = 2e5 + 10;
int a[N];
int n, m, mod,flag;

struct info
{
    int mx;
    info friend operator+(const info a, const info b)
    {
        info c;
        c.mx = max(a.mx,b.mx);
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
info query(int id, int l ,int r,int ql,int qr)
{
    if (ql <= l && r <= qr)
        return seg[id].val;
    int mid = l + r >> 1;
    if (qr <= mid)
        return query(ls, l, mid, ql, qr);
    else if (ql > mid)
        return query(rs, mid + 1, r, ql, qr);
    return query(ls, l, mid, ql, qr) + query(rs, mid + 1, r, ql, qr);
}
void modify(int id, int l, int r, int pos, int x)
{
    if (l == r) {
        seg[id].val = {x};
        return;
    }   
    int mid = l + r >> 1;
    if(pos<=mid)
        {
            modify(ls,l,mid,pos,x);
        }
    else{
            modify(rs,mid + 1,r,pos,x);
        }
    
    up(id);
}
void solved()
{
    char op;
    int m,p,num,pos = 0;
    cin>>m>>p;
    for(int i = 1;i<=m;i++) a[i] = 0;
    bui(1,1,m);
    for(int i = 0;i<m;i++)
    {
        cin>>op>>num;
        if(op == 'Q')
        {

            flag = query(1,1,m,pos-num+1,pos).mx;
            cout<<flag<<endl;
        }
        else{
            modify(1,1,m,++pos,(num + flag) % p); //从1开始
        }
    }
}

signed main()
{
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int T = 1;
    // cin >> T;
        for (int i = 1; i <= T; i++)
        {
            solved();
        }
}
