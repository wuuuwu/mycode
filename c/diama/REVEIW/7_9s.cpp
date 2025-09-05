#include<bits/stdc++.h>
using namespace std;

int main() {
    int x;
    cin >> x;
    vector<int> a(x);
    vector<int> b(x + 1);
    for (auto &it : a) cin >> it;

    // 计算前缀和
    for (int i = 0; i < x; ++i) {
        b[i + 1] = b[i] + a[i];
    }

    // 定义动态规划数组，dp[i]表示到第i个关卡时能获得的最大血量
    vector<int> dp(x + 1, 0);
    dp[0] = 0;

    for (int i = 1; i <= x; ++i) {
        // 状态转移方程，考虑改变当前关卡及之前区间属性的各种情况
        for (int j = 0; j < i; ++j) {
            dp[i] = max(dp[i], dp[j] - b[j] + b[i]);
        }
    }

    int max_blood = *max_element(dp.begin(), dp.end());
    cout << max_blood << endl;
    return 0;
}