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
const int N = 1e7; // 修改数组大小，避免栈溢出
const int mod = 1000000007;

struct pp
{
    int num, idx;
};
bool cmp(pp a, pp b)
{
    return a.num < b.num;
}
int pre[1000001];
vector<pp> a;
void solve()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        a.push_back({x, i + 1});
    }
    sort(a.begin(), a.end(), cmp);
    int sum = 0;
    for (int i = 0; i < a.size(); i++)
    {
        // cout << a[i].num << " ";
        //  sum += a[i].num;
    }
    // cout << sum / (double)n << endl;
    // cout << endl;
    pre[0] = a[0].num;
    cout << a[0].idx << " ";
    for (int i = 1; i < a.size(); i++)
    {
        pre[i] = pre[i - 1] + a[i].num;
        cout << a[i].idx << " ";
    }
    // cout << endl;
    for (int i = 0; i < n; i++)
    {
        sum += pre[i] - a[i].num;
        // cout << sum << endl;
    }
    cout << endl;
    cout << fixed << setprecision(2) << (double)sum / n;
}

signed main()
{
    toffee;
    int t = 1;
    while (t--)
    {
        solve();
    }
    return 0;
}