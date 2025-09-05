#include <map>
#include <set>
#include <fstream>
#include <queue>
#include <deque>
#include <stack>
#include <vector>
#include <string>
#include <iostream>
#include <algorithm>
#include <iterator>
#include <cstring>
#include <cstdio>
#include <cmath>
#include <cstdio>
#include <bitset>
#include <iomanip>
#define endl '\n'
#define int long long
#define Max(a, b) (((a) > (b)) ? (a) : (b))
#define Min(a, b) (((a) < (b)) ? (a) : (b))
#define BoBoowen ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
using namespace std;

const int inf = 1e9 + 7;
const int N = 2e5 + 10;

int f[N];
int a[N];
int n, m;

void solved()
{
    memset(f, 0, sizeof f);
    cin >> n >> m;
    for (int i = 1; i <= n; ++i)
    {
        int s;
        cin >> s;
        a[i] = s;
    }
    sort(a + 1, a + n + 1);
    if (a[n] == m)
    {
        cout << "0" << endl;
        return;
    }
    int ans = inf;
    for (int i = 1; i <= n; ++i)
    {
        if (f[m - a[i]])
        {
            ans = min(ans, a[i] - f[m - a[i]]);
        }
        for (int j = m; j >= a[i]; j--)
        {
            f[j] = max(f[j], f[j - a[i]]);
        }
        f[a[i]] = a[i];
    }
    if (ans == inf)
    {
        cout << "-1" << endl;
    }
    else
    {
        cout << ans << endl;
    }
}

signed main()
{
    BoBoowen;

    int T = 1;
    cin >> T;
    while (T--)
    {
        solved();
    }
}