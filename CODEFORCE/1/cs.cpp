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
#define double long double
#define endl '\n'
#define pii pair<int, int>
const int N = 2e5 + 10;
const int inf = LLONG_MAX / 2;
const int base = 97;
const int mod = 998244353;
using namespace std;

void solve()
{
    int n, x;
    cin >> n >> x;
    if (x == 0)
    {
        while (n--)
            cout << 0 << " ";
        cout << endl;
        return;
    }

    int X = x;
    int cnt = 0;
    while (x % 2 == 1)
    { //?
        cnt++;
        x /= 2;
    }

    int top = pow(2, cnt) - 1;
    for (int i = 0; i < n; i++)
    {
        if (i == n - 1)
        {
            int ti = i, tx = X;
            while (ti && tx)
            {
                ti /= 2;
                tx /= 2;
            }
            if (tx && !ti)
                cout << X << " ";
            else
            {
                if (i <= top)
                    cout << i << " ";
                else
                    cout << X << " ";
            }
            break;
        }

        if (i <= top)
            cout << i << " ";
        else
            cout << X << " ";
    }
    cout << endl;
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
