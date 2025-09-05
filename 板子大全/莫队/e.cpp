/*
Bob有一个最喜欢的数字k，长度为ai。现在他要求你回答m个查询。每个查询由一对li和ri给出，并要求你计算整数对i和j的数量，使得l ≤ i ≤ j ≤ r且数字的异或值ai, ai + 1, ..., aj等于k。

输入
输入的第一行包含整数n、m和k（1 ≤ n, m ≤ 100 000，0 ≤ k ≤ 1 000 000）— 数组的长度，查询的数量和Bob最喜欢的数字。

第二行包含n个整数ai（0 ≤ ai ≤ 1 000 000）— Bob的数组。

接下来有m行。第i行包含整数li和ri（1 ≤ li ≤ ri ≤ n）— 第i个查询的参数。

输出
按照输入中出现的顺序回答查询，输出m行。

示例
Inputcopy	Outputcopy
6 2 3
1 2 1 1 0 3
1 6
3 5
7
0
Inputcopy	Outputcopy
5 3 1
1 1 1 1 1
1 5
2 4
1 3
9
4
4
注意
在第一个示例中，第一个查询适合的整数对i和j为：（1，2），（1，4），（1，5），（2，3），（3，6），（5，6），（6，6）。这些整数对中没有一个适合第二个查询。

在第二个示例中，所有奇数长度的子数组的异或值等于1。*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define close ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
const int N = 2e6 + 10;
int a[N];
int tot;
int B;
int belong[N];
int n, m, k;
int nums = 0;
int pre = 0;
int cnt[N];
struct ss
{
    int l, r, index, ans;
};
void add(int x)
{
    nums += cnt[k ^ a[x]];
    cnt[a[x]] += 1;
}
void del(int x)
{
    cnt[a[x]] -= 1;
    nums -= cnt[k ^ a[x]];
}
void solve()
{
    cin >> n >> m >> k;
    B = n / sqrt(m) + 1;
    tot = (n + B - 1) / B;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        a[i] ^= a[i - 1]; // 异或前缀和
    }
    for (int i = 1; i <= n; i++)
    {
        belong[i] = (i - 1) / B + 1;
    }
    vector<ss> input;
    for (int i = 1; i <= m; i++)
    {
        int l, r;
        cin >> l >> r;
        --l;
        input.push_back({l, r, i, 0});
    }
    sort(input.begin(), input.end(), [&](const ss &x, const ss &y) // 奇偶性分块
         {
        if(belong[x.l] != belong[y.l]) return belong[x.l] < belong[y.l];
        if (belong[x.l] % 2) return x.r<y.r;
        else return x.r>y.r; });
    int L = 1;
    int R = 0;
    for (int i = 0; i < m; i++)
    {
        int cntL = input[i].l;
        int cntR = input[i].r;
        while (L < cntL)
        {
            del(L++);
        }
        while (L > cntL)
        {
            add(--L);
        }
        while (R < cntR)
        {
            add(++R);
        }
        while (R > cntR)
        {
            del(R--);
        }
        input[i].ans = nums;
    }
    sort(input.begin(), input.end(), [&](const ss &x, const ss &y)
         { return x.index < y.index; });
    for (int i = 0; i < m; i++)
    {
        cout << input[i].ans << endl;
    }
}

signed main()
{
    close;
    solve();
    return 0;
}