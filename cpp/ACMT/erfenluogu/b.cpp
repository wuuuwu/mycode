#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define Toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0), cout.tie(0);
const int N = 2e5 + 5;
using namespace std;
vector<int> c;
bool cmp(int a, int b)
{
    return a > b;
}
void solve()
{
    int n, x;
    cin >> n >> x;
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        int xx;
        cin >> xx;
        c.push_back(xx);
    }
    sort(c.begin(), c.end());
    for (int i = 0; i < n; i++)
    {
        int num = c[i] + x;
        int index;
        index = lower_bound(c.begin(), c.end(), num) - c.begin();
        if (num == c[index])
        {
            sum++;
        }
    }
    cout << sum << endl;
}

signed main()
{
    Toffee;
    int t = 1;
    // cin>>t;
    while (t--)
    {
        solve();
    }
    return 0;
}