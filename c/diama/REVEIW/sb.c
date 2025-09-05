#include <stdio.h>

// 利用杨辉三角性质计算组合数C(n, k)对2取余的结果
int combinationMod2(int n, int k) {
    int dp[2][n + 1];

    // 初始化边界条件，C(n, 0) = C(n, n) = 1
    for (int i = 0; i <= n; i++) {
        dp[0][i] = 1;
        dp[1][i] = 1;
    }

    // 动态规划计算组合数对2取余的结果
    for (int i = 2; i <= n; i++) {
        for (int j = 1; j < i; j++) {
            dp[i % 2][j] = (dp[(i - 1) % 2][j - 1] + dp[(i - 1) % 2][j]) % 2;
        }
    }

    return dp[n % 2][k];
}

struct combination {
    int n;
    int k;
};

int main() {
    int t;
    scanf("%d", &t);

    struct combination combinations[99999];

    for (int i = 0; i < t; i++) {
        scanf("%d %d", &combinations[i].k, &combinations[i].n);
    }

    for (int i = 0; i < t; i++) {
        int result = combinationMod(combinations[i].n, combinations[i].k);
        printf("%d\n", result);
    }

    return 0;
}















