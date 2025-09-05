#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define close ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
int n, m;
int B;
int tot;
const int N = 5e4 + 10;
int belong[N];
int a[N];
int ans = 0;
int cnt[N]; //
struct ss   //
{
    int l;
    int r;
    int index;
    int fz;
    int fm;
};
void build()
{
    for (int i = 1; i <= n; i++)
    {
        belong[i] = (i - 1) / B + 1; // 计算每个位置所属的块（块大小为 B）
    }
}
void add(int x)
{
    if (cnt[a[x]] >= 2)
    {
        ans -= cnt[a[x]] * (cnt[a[x]] - 1); // 移除旧贡献（当原次数≥2时）
    }
    ++cnt[a[x]];
    if (cnt[a[x]] >= 2)
    {
        ans += cnt[a[x]] * (cnt[a[x]] - 1); // 添加新贡献（当新次数≥2时）
    }
}
void del(int x)
{
    if (cnt[a[x]] >= 2)
    {
        ans -= (cnt[a[x]]) * (cnt[a[x]] - 1);
    }
    --cnt[a[x]];
    if (cnt[a[x]] >= 2)
    {
        ans += (cnt[a[x]]) * (cnt[a[x]] - 1);
    }
}
void solve()
{
    cin >> n >> m;
    B = n / sqrt(m);
    tot = (n + B - 1) / B;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    build();
    vector<ss> q;
    for (int i = 1; i <= m; i++)
    {
        int l, r;
        cin >> l >> r;
        q.push_back({l, r, i, 0, 0});
    }


    sort(q.begin(), q.end(), [&](const ss &x, const ss &y)
         {
             if (belong[x.l] != belong[y.l])
                 return belong[x.l] < belong[y.l]; // 按块号排序
             if (belong[x.l] % 2 == 0)
                 return x.r < y.r; // 偶数块按 r 升序
             else
                 return x.r > y.r; // 奇数块按 r 降序（减少指针移动）
         });


    int L = 1, R = 0;
    for (int i = 0; i < m; i++)
    {
        int cntLen = q[i].r - q[i].l + 1;
        q[i].fm = cntLen * (cntLen - 1);
        while (L > q[i].l)
        {
            add(--L);
        }
        while (L < q[i].l)
        {
            del(L++);
        }
        while (R < q[i].r)
        {
            add(++R);
        }
        while (R > q[i].r)
        {
            del(R--);
        }
        if (ans == 0 or q[i].l == q[i].r)
        {
            q[i].fz = 0;
            q[i].fm = 1;
        }
        else
        {
            int com = __gcd(ans, q[i].fm);
            q[i].fz = ans / com;
            q[i].fm = q[i].fm / com;
        }
    }
    sort(q.begin(), q.end(), [&](const ss &x, const ss &y)
         { return x.index < y.index; });
    for (int i = 0; i < m; i++)
    {
        cout << q[i].fz << "/" << q[i].fm << endl;
    }
}
signed main()
{
    close;
    solve();
    return 0;
}