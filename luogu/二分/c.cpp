#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
typedef __int128 lll;
const int N = 1e4 + 10;
const int mod = 1000000007;
struct c
{
    int jiang;
    int index;
    int num;
} a[N];
int idx;
int cmp(c a, c b)
{
    return a.jiang > b.jiang;
}
int b[N];
void solve()
{
    idx = 0;
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        a[i].index = i;
        a[i].num = x;
        b[i] = x;
        a[i].jiang = 0;
    }
    for (int i = n; i >= 1; i--)
    {
        for (int j = i; j <= n; j++)
        {
            if (a[i].num > a[j].num)
                a[i].jiang++;
        }
    }
    for (int i = n; i >= 1; i--)
    {
        if (a[i].jiang == 0 && a[i].jiang <= a[i - 1].jiang)
        {
            idx = i;
            break;
        }
        else
        {
            continue;
        }
    }
    int lj = 0;
    sort(a + 1, a + n + 1, cmp);
    idx = a[1].index;
    for (int i = a[1].index; i <= n; i++)
    {
        int temp = lj;
        if (b[i] > a[1].num)
        {
            lj--;
        }
        if (b[i] < a[1].num)
        {
            lj++;
        }
        if (lj > temp)
        {
            idx = i;
        }
    }
    if (a[1].jiang == 0)
    {
        cout << "1 1" << endl;
        return;
    }
    cout << a[1].index << " " << idx << endl;
}

signed main()
{
    toffee;
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}