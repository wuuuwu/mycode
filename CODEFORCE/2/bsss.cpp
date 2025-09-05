#include <iostream>
#include <math.h>
#include <limits.h>
#include <vector>
#include <queue>
#include <unordered_map>
#include <map>
#include <unordered_set>
#include <set>
#include <list>
#include <string>
#include <algorithm>
#include <stack>
#include <unordered_set>
#include <sstream>
#include <tuple>
#include <utility>
#include <iomanip>
#define int long long
#define endl '\n'
#define starlaw ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
const int N = 2e6 + 10;
const int inf = LLONG_MAX / 2;
const int base = 97;
const int mod = 1e5 + 3;
using namespace std;
typedef long long LL;

void solve()
{
    int n, k, x;
    string op;
    cin >> n >> x >> k;
    cin >> op;
    int ans = 0;
    int time = 0;
    for (int i = 0; i < n; i++)
    {
        if (op[i] == 'L')
        {
            x--;
        }
        else
            x++;
        time++;
        if (x == 0)
        {
            ans++;
            break;
        }
        if (time == k)
        {
            break;
        }
    }
    if (ans == 0)
    {
        cout << ans << endl;
    }
    else
    {
        int step = 0;
        int tt = 2;
        bool is = false;
        for (int i = 1; i <= n; i++)
        {
            if (op[i - 1] == 'L')
            {
                step--;
            }
            else
                step++;
            if (step == 0)
            {
                is = !is;
                tt = i;
                break;
            }
        }
        // cout << tt << "'" << endl;
        // cout << "time:" << time << endl;
        if (is)
            ans += ((k - time) / tt);
        cout << ans << endl;
    }
}
signed main()
{
    starlaw;
    int t = 1;
    cin >> t;
    while (t--)
        solve();
    return 0;
}