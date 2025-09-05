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
const int N = 2e5 + 10;
const int inf = LLONG_MAX / 2;
const int base = 97;
const int mod = 1e5 + 3;
using namespace std;
vector<int> v1, v2;

void solve()
{
    string s;
    cin >> s;
    int sum = 0;
    reverse(s.begin(), s.end());
    int n1 = 0;
    for (char c : s)
        if (c == '1')
            n1++;
    int j = 0;
    for (int i = 0; i < n1; i++)
    {
        // int j=i;
        while (s[j] != '1')
        {
            j++;
        }
        s[j] = '0';
        sum += j - i;
        j++;
    }

    if (sum % 3 == 0)
        cout << "Bob";
    else
        cout << "Alice";
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    // int t; cin >> t; while (t--)
    solve();
    return 0;
}