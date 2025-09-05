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
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    int ans = -1;
    int ansl = -1, ansr = -1;
    for (int l = 0; l < n; l++)
    {
        int sum = 0;
        for (int r = l; r < n; r++)
        {
            if (v[r] < v[l])
                sum++;
            if (v[r] > v[l])
                sum--;
            if (sum > ans)
            {
                ans = sum;
                ansl = l;
                ansr = r;
            }
        }
    }
    cout << ansl + 1 << " " << ansr + 1 << endl;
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