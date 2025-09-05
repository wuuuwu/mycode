#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define close ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
const int N = 1e5 + 10;
int n, m;
int minVal = N;
int maxVal = N;
int B;
int BVal;
int totB;
int totBval;
int nums[N];
int belong[N];
int block[N];
int fk[N];
int only[N];
int A[N];
int L[N];
int R[N];
struct ss
{
    int ql, qr, a, b, index, ansL, ansR;
};
vector<ss> q;
void add(int val)
{
    nums[val] += 1;
    fk[block[val]] += 1;
    if (nums[val] == 1)
    {
        only[block[val]] += 1;
    }
}
void del(int val)
{
    nums[val] -= 1;
    fk[block[val]] -= 1;
    if (nums[val] == 0)
    {
        only[block[val]] -= 1;
    }
}
pair<int, int> query_part(int vl, int vr)
{
    int a1 = 0, a2 = 0;
    for (int i = vl; i <= vr; i++)
    {
        if (nums[i])
        {
            a1 += nums[i];
            a2 += 1;
        }
    }
    return {a1, a2};
}
pair<int, int> query(int vl, int vr)
{
    if (block[vl] == block[vr])
    {
        return query_part(vl, vr);
    }
    pair<int, int> ansL = query_part(vl, R[block[vl]]);
    pair<int, int> ansR = query_part(L[block[vr]], vr);
    pair<int, int> cnt;
    cnt = {0, 0};
    for (int i = block[vl] + 1; i < block[vr]; i++)
    {
        cnt.first += fk[i];
        cnt.second += only[i];
    }
    return {ansL.first + ansR.first + cnt.first, ansL.second + ansR.second + cnt.second};
}
void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> A[i];
        minVal = min(minVal, A[i]);
        maxVal = max(maxVal, A[i]);
    }
    B = n / sqrt(m) + 1;
    BVal = sqrt(maxVal);
    totB = (n + B - 1) / B;
    totBval = (maxVal + BVal - 1) / BVal;
    for (int i = 1; i <= maxVal; i++)
    {
        block[i] = (i - 1) / BVal + 1;
    }
    for (int i = 1; i <= totBval; i++)
    {
        L[i] = (i - 1) * BVal + 1;
        R[i] = i * BVal;
    }
    for (int i = 1; i <= n; i++)
    {
        belong[i] = (i - 1) / B + 1;
    }
    for (int i = 1; i <= m; i++)
    {
        int ql, qr, a, b;
        cin >> ql >> qr >> a >> b;
        q.push_back({ql, qr, a, b, i, 0, 0});
    }
    sort(q.begin(), q.end(), [&](const ss &x, const ss &y)
         {
        if(belong[x.ql] != belong[y.ql]) return belong[x.ql] < belong[y.ql];
        if(belong[x.ql] % 2 == 1) return x.qr < y.qr;
        else return x.qr > y.qr; });
    int L = 1;
    int R = 0;
    for (int i = 0; i < m; i++)
    {
        while (L > q[i].ql)
        {
            add(A[--L]);
        }
        while (R < q[i].qr)
        {
            add(A[++R]);
        }
        while (L < q[i].ql)
        {
            del(A[L++]);
        }
        while (R > q[i].qr)
        {
            del(A[R--]);
        }
        pair<int, int> ans = query(max(minVal, q[i].a), min(maxVal, q[i].b));
        q[i].ansL = ans.first, q[i].ansR = ans.second;
    }
    sort(q.begin(), q.end(), [&](const ss &x, const ss &y)
         { return x.index < y.index; });
    for (int i = 0; i < m; i++)
    {
        cout << q[i].ansL << " " << q[i].ansR << endl;
    }
}

signed main()
{
    close;
    solve();
    return 0;
}
