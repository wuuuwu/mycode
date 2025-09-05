#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define end '\n'
#define int long long
// const int N = 2e5 + 10;
const int N = 5000;
const int mod = 1000000007;
struct note
{
    int mon, rom, id, flag;
};
struct bu
{
    int ren, ind;
};

bool cmp(const note &a, const note &b)
{
    return a.rom > b.rom;
}
bool cmpr(const bu &a, const bu &b)
{
    return a.ren > b.ren;
}

void solve()
{

    int n, m;
    cin >> n >> m;
    note fan[m];
    bu a[n];
    int b[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].ren;
        a[i].ind = i;
    }
    for (int i = 0; i < m; i++)
        cin >> fan[i].rom;
    for (int i = 0; i < m; i++)
    {
        cin >> fan[i].mon;
        fan[i].id = i;
        fan[i].flag = 0;
    }
    sort(a, a + n, cmpr);
    sort(fan, fan + m, cmp);
    int index = 0;
    for (int i = 0; i < n; i++)
    {
        int inds = 0;
        if (a[0].ren > fan[0].rom)
        {
            cout << "impossible";
            return;
        }
        int ffll = 0;
        for (int j = 0; j < m; j++)
        {
            if (fan[j].rom <= a[i].ren && fan[j].flag == 0)
            {
                if (fan[j].rom < a[i].ren)
                {
                    index = j - 1;
                    ffll = 1;
                }
                else
                {
                    index = j;
                    ffll = 1;
                }
            }
            else
            {
                continue;
            }
            if (ffll == 0)
            {
                cout << "impossible";
                return;
            }
            int minn = 2000;

            for (int k = 0; k <= index; k++)
            {
                if (fan[k].flag == 0)
                {
                    if (minn > fan[k].mon)
                    {
                        inds = k;
                        minn = fan[k].mon;
                    }
                }
            }
            break;
        }
        fan[inds].flag = 1;
        b[a[i].ind] = fan[inds].id + 1;
    }
    for (int i = 0; i < n; i++)
    {
        cout << b[i] << " ";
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