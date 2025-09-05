#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n; ++i)
    {
        cin >> b[i];
    }

    vector<int> prefix_sum(n + 1, 0);
    for (int i = 0; i < n; ++i)
    {
        prefix_sum[i + 1] = prefix_sum[i] + a[i];
    }
    unordered_map<int, int> start_pos;
    int ans = 0;
    for (int i = 0; i < n; ++i)
    {
        int sum_ab = a[i] + b[i];
        if (start_pos.find(sum_ab) == start_pos.end())
        {
            start_pos[sum_ab] = i;
        }
        int len = i - start_pos[sum_ab] + 1;
        int sum_a = prefix_sum[i + 1] - prefix_sum[start_pos[sum_ab]];
        ans = max(ans, sum_a * len);
    }
    cout << ans << endl;
}

signed main()
{
    toffee;
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}