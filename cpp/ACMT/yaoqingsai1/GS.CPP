#include <iostream>
#include <vector>
const int MOD = 1000000007;


int solve(int N) {
    if (N == 1) return 9;
    std::vector<std::vector<long long>> dp(N + 1, std::vector<long long>(2, 0));
    dp[1][0] = 9;
    for (int i = 2; i <= N; i++) {
        dp[i][0] = (dp[i - 1][0] * 5 + dp[i - 1][1] * 5) % MOD;
        dp[i][1] = (dp[i - 1][0] * 4) % MOD;
    }
    return (dp[N][0] + dp[N][1]) % MOD;
}