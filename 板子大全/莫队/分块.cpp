#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define close ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
const int N = 1e6 + 10;
int a[N]; // 原始数组
int d[N]; // 排序后的数组
int B;    // 分块大小
int belong[N]; // 每个元素所属的块
int tot;       // 块的数量
int L[N];       // 第i块的左端点
int R[N];       // 第i块的右端点
int lazy[N];    // 懒标记
int n, q;       // 数组大小和查询次数
void build()     // 分块预处理
{
    B = (int)sqrt(n);      // 分块大小
    tot = (n + B - 1) / B; // 分块数量
    for (int i = 1; i <= tot; i++)
    {
        L[i] = (i - 1) * B + 1;       // 第i块的左端点
        R[i] = min(n, B * i);         // 第i块的右端点
        sort(d + L[i], d + R[i] + 1); // 排序第i块内的元素
    }
    for (int i = 1; i <= n; i++)
    {
        belong[i] = (i - 1) / B + 1; // 每个元素所属的块
    }
}
void modify_part(int id, int l, int r, int val)// 对第id块的[l,r]区间进行修改
{
    for (int i = l; i <= r; i++)
    {
        a[i] += val;                  // 更新原始数组
    }

    for (int i = L[id]; i <= R[id]; i++)
    {
        d[i] = a[i];                  // 更新排序数组
    }
    sort(d + L[id], d + R[id] + 1);   // 重新排序
}
void modify(int l, int r, int val)       // 对[l,r]区间进行修改
{
    if (belong[l] == belong[r])           // 如果l和r在同一块内，直接调用modify_part
    {
        modify_part(belong[l], l, r, val);      // 对l和r所在的块进行修改
        return;
    }

    modify_part(belong[l], l, R[belong[l]], val);        // 对l所在的块进行修改
    modify_part(belong[r], L[belong[r]], r, val);          // 对r所在的块进行修改
    for (int i = belong[l] + 1; i < belong[r]; i++)        // 对中间的块进行修改
    {
        lazy[i] += val;              // 标记懒标记
    }
}
int query_part(int id, int ql, int qr, int val)   // 查询第id块中大于等于val的元素个数   //散块暴力查询
{
    int tot = 0;
    for (int i = ql; i <= qr; i++)           // 遍历查询区间
    {
        if (a[i] + lazy[id] >= val)          // 如果元素加上懒标记后大于等于val
        {
            ++tot;
        }
    }
    return tot;
}
int query(int l, int r, int val)                  // 查询[l,r]区间中大于等于val的元素个数
{
    if (belong[l] == belong[r])                       // 如果l和r在同一块内，直接调用query_part
    {
        return query_part(belong[l], l, r, val);
    }

    int ansL = query_part(belong[l], l, R[belong[l]], val);  // 对l所在的散块进行查询
    int ansR = query_part(belong[r], L[belong[r]], r, val);  // 对r所在的散块进行查询
    int ansM = 0;

    for (int i = belong[l] + 1; i < belong[r]; i++)                      // 对中间的整块进行查询
    {
        int pos = lower_bound(d + L[i], d + R[i] + 1, val - lazy[i]) - d;
        ansM += (R[i] + 1 - pos);
    }
    return ansL + ansR + ansM;
}
void solve()
{
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        d[i] = a[i];
    }
    build();
    while (q--)
    {
        char op;
        int l, r, val;
        cin >> op;
        cin >> l >> r >> val;
        if (op == 'M')
        {
            modify(l, r, val);
        }
        else
        {
            cout << query(l, r, val) << endl;
        }
    }
}
signed main()
{
    close;
    solve();
    return 0;
}