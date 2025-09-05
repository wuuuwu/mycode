#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
const int N = 17;
int n;
vector<int> a(n), b(n);
int cmp2(int a, int b)
{
    return a > b;
}
void solve()
{
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    sort(a.begin(), a.end());
    cout << 1 << " " << a.size() << "I" << endl;
    int l, r;
    for (int i = 0; i < a.size(); i++)
    {
        l = i;
        for (int j = i; j < n; j++)
        {
            if (a[i] == b[j])
            {
            }
        }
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