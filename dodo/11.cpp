#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
string S;
int main()
{
    int T;
    cin >> T;
    while (T--)
    {

        string s;

        string K;
        int k = 0;
        int x = 1;
        cin >> s >> K;
        if (K.size() > 2)
        {
            k = 26;
        }
        else
        {
            k += K[0] * 10;
            k += K[1];
        }
        for (int i = 0; i < k && i < 26; i++)
        {
            S += s;
        }
        // cout << S << endl;
        int n = S.size();
        vector<int> dp(n, 1);
        int ans = 0;
        for (int i = 1; i < n; ++i)
        {
            for (int j = 0; j < i; ++j)
            {
                if (S[j] < S[i])
                {
                    dp[i] = max(dp[i], dp[j] + 1);
                    ans = max(dp[i], ans);
                }
            }
        }
        // sort(dp.begin(), dp.end());
        if (n > 0)
        {
            cout << ans << endl;
        }
        else
        {
            cout << 0 << endl;
        }
    }
    return 0;
}