#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }

    vector<int> dp(n, 0);
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j <= min(i, k - 1); ++j)
        {
            if (j == 0)
            {
                dp[i] = max(dp[i], a[i]);
            }
            else
            {
                if (i - j >= 0)
                {
                    dp[i] = max(dp[i], dp[i - j] + a[i]);
                }
            }
        }
    }

    int maxCost = 0;
    for (int i = k - 1; i < n; ++i)
    {
        maxCost = max(maxCost, dp[i]);
    }

    cout << maxCost << endl;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}