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
        a[i] = a[i] ^ a[i - 1];
    }
    for (int i = 1; i <= n; i++)
    {
        belong[i] = (i - 1) / B + 1;
    }
    vector<ss> in;
    for (int i = 1; i <= m; i++)
    {
        int l, r;
        cin >> l >> r;
        --l;
        in.push_back({l, r, i, 0});
    }
    sort(in.begin(), in.end(), [&](const ss &x, const ss &y)
         {
        if(belong[x.l] != belong[y.l]) return belong[x.l] < belong[y.l];
        if (belong[x.l] % 2) return x.r<y.r;
        else return x.r>y.r; });
    int L = 1, R = 0;
    for (int i = 0; i < m; i++)
    {
        int cntL = in[i].l;
        int cntR = in[i].r;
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
        in[i].ans = nums;
    }
    sort(in.begin(), in.end(), [&](const ss &x, const ss &y)
         { return x.index < y.index; });
    for(int i = 0;i<m;i++)
    {
        cout<<in[i].ans<<endl;
    }
}

signed main()
{
    close;
    solve();
    return 0;
}