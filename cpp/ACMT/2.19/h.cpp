#include <iostream>
#include <math.h>
#include <unordered_map>
#include <unordered_set>
#include <set>
#include <map>
#include <list>
#include <string>
#include <limits.h>
#include <vector>
#include <queue>
#include <algorithm>
#include <stack>
#include <unordered_set>
#include <sstream>
#include <utility>
#include <iomanip>
#include <bitset>
#include <string.h>
#define int long long
#define endl '\n'
const int N = 2e5 + 10;
const int inf = LLONG_MAX / 2;
const int base = 97;
const int mod = 998244353;
using namespace std;

void solve()
{
    int a, b, c, x;
    cin >> a >> b >> c >> x;
    if (x == 0)
    {
        cout << a * a + b * b + c * c + 7 * min(a, min(b, c)) << endl;
    }
    else if (x < 10)
    {
        int ans = -1;
        for (int i = 0; i <= x; i++)
        {
            for (int j = 0; j + i <= x; j++)
            {
                int k = x - i - j;
                a += i;
                b += j;
                c += k;
                ans = max(ans, a * a + b * b + c * c + 7 * min(a, min(b, c)));
                a -= i;
                b -= j;
                c -= k;
            }
        }
        cout << ans << endl;
    }
    else
    {
        int i = 1;
        int Max = a;
        if (b > Max)
        {
            i = 2;
            Max = b;
        }
        if (c > Max)
        {
            i = 3;
            Max = c;
        }
        if (i == 1)
            a += x;
        if (i == 2)
            b += x;
        if (i == 3)
            c += x;
        cout << a * a + b * b + c + c + 7 * min(a, min(b, c)) << endl;
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}