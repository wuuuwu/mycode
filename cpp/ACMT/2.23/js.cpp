#include <bits/stdc++.h>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
const int N = 2e5 + 10;
const int mod = 1e18 + 31;
const double pi = acos(-1);
const int inf = LLONG_MAX / 2;
using namespace std;

void solve()
{
    int n;
    cin >> n;
    int v[n], v1[n];
    for (auto &x : v)
        cin >> x;
    for (auto &x : v1)
        cin >> x;
    vector<int> l, r;
    vector<char> d;
    sort(v, v + n);
    l.emplace_back(1);
    r.emplace_back(n);
    d.emplace_back('I');
    int i = 0;
    while (i < n)
    {
        while (v1[i] == v[i])
        {
            i++;
            if (i >= n)
                break;
        }
        int j = i;
        while (v[j] != v1[i])
        {
            j++;
            if (j >= n)
                break;
        }
        if (v[j - 1] > v[j])
        {
            sort(v + i, v + j + 1);
            l.emplace_back(i + 1);
            r.emplace_back(j + 1);
            d.emplace_back('I');
        }
        else
        {
            sort(v + i, v + j + 1);
            reverse(v + i, v + j + 1);
            l.emplace_back(i + 1);
            r.emplace_back(j + 1);
            d.emplace_back('D');
        }
    }
    cout << l.size() - 1 << endl;
    for (int i = 0; i < l.size() - 1; i++)
    {
        cout << l[i] << " " << r[i] << " " << d[i] << endl;
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    // cin >> t;
    while (t--)
        solve();
    return 0;
}
