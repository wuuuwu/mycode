#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
#define PI acos(-1.0)
const int inf = 0x3f3f3f3f;
const int INF = 0x3f3f3f3f3f3f3f3f;
typedef __int128 lll;
const int N = 2e5 + 10;
const int mod = 1000000007;
priority_queue<int> pq;
void solve()
{
    pq = priority_queue<int>();
    int n, c;
    cin >> n >> c;
    int l, r, maxx = -1, maxxx = -1, index = -1, idx = -1;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        if (i == 0)
            l = x;
        if (i == n - 1)
            r = x;
        if (x >= maxx)
        {
            maxxx = maxx;
            idx = index;
            maxx = x;
            index = i;
        }

        pq.push(x);
    }
    int sum = 0;
    if (c == 1)
    {
        // cout << index << endl;
        // cout << n - 1 << endl;
        // cout << endl;
        if (index == 0 || index == n - 1 || idx == 0 || idx == n - 1)
        {
            // cout << "666" << endl;
            goto A;
        }
        else
        {
            sum += pq.top();
            sum += max(l, r);
        }
    }
    else
    {
    A:;
        for (int i = 0; i <= c; i++)
        {
            sum += pq.top();
            pq.pop();
        }
    }
    cout << sum << endl;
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