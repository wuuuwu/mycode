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

void solve()
{
    // vector<int> tx1 = {0, 1, 0, 3, 2, 0, 2, 5};
    vector<int> tx = {0, 1, 0, 3, 2, 0, 2, 5};
    int n = 0;
    cin >> n;
    // tx = tx1;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        for (int j = 0; j < tx.size(); j++)
        {
            if (x == tx[j])
            {
                tx.erase(tx.begin() + j);
                // cout << x << " ";
                if (tx.size() == 0)
                {
                    cout << i + 1 << endl;
                    for (int k = i + 1; k < n; k++)
                    {
                        int sdad;
                        cin >> sdad;
                    }
                    return;
                }
                break;
            }
        }
    }
    cout << "0" << endl;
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