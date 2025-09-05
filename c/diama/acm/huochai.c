#include <stdio.h>

int countWays(int n) {
    int dp[67]; // 定义动态规划数组
    dp[0] = 1; // 初始化边界条件
    dp[1] = 1;
    dp[2] = 2;
    dp[3] = 4;

    for (int i = 4; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2] + dp[i - 3] + dp[i - 4]; // 状态转移方程
    }
    return dp[n]; // 返回结果
}

int main() {
    int T, n;
    scanf("%d", &T);

    while (T--) {
        scanf("%d", &n);
        printf("%d\n", countWays(n));
    }
    return 0;
}