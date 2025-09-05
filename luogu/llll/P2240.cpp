#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define end '\n'
// #define int long long
const int N = 1e2 + 10;
const int mod = 1000000007;
double t, sum;
int n;
struct f
{
    double m, v, x;
} bao[N];

int cmp(f a, f b)
{
    return a.x > b.x;
}
void solve()
{
    cin >> n >> t;
    for (int i = 0; i < n; i++)
    {
        cin >> bao[i].m >> bao[i].v;
        bao[i].x = bao[i].v / bao[i].m;
    }
    sort(bao, bao + n, cmp);
    for (int i = 0; i < n; i++)

    {
        if (t - bao[i].m >= 0)
        {
            t -= bao[i].m;
            sum += bao[i].v;
            // cout << t << end;
        }
        else
        {
            // cout << t << end;
            // cout << bao[i].m << end;
            sum += (t / bao[i].m) * bao[i].v;
            break;
        }
    }
    cout << fixed << setprecision(2) << sum;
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