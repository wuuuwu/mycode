#include <bits/stdc++.h>
#define int long long
#define yellow ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define double long double
#define endl '\n'
using namespace std;
const int N = 500 + 10;
const int mod = 1e6 + 31;
int n, m, k;
struct hh
{
    int a, b;
};
bool cmp(hh a, hh b)
{
    if (a.a == b.a)
        return a.b > b.b;
    return a.a < b.a;
}
void solve()
{
    cin >> n;
    vector<hh> wow(n);
    for (int i = 0; i < n; i++)
    {
        cin >> wow[i].a >> wow[i].b;
        wow[i].a -= i, wow[i].b -= i;
    }
    sort(wow.begin(), wow.end(), cmp);
    int ans = 1;
    vector<int> sum;
    sum.push_back(wow[0].b);
    for (int i = 1; i < n; i++)
    {
        if (wow[i].b > sum.back())
        {
            sum.push_back(wow[i].b);
        }
        else if (wow[i].b <= sum.back())
        {
            int temp = sum.back();
            while (sum.size())
                sum.pop_back();
            sum.push_back(temp);
        }
    }
    ans = sum.size();
    cout << ans << endl;
}
signed main()
{
    yellow;
    int t;
    t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}