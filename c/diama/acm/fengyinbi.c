#include <stdio.h>

#define MAX_N 100001

// 用于保存计算结果的数组
int dp[MAX_N];

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int n;
        scanf("%d", &n);

        // 初始化dp数组
        for (int i = 0; i <= n; ++i) {
            dp[i] = 0;
        }

        // 自底向上计算消耗的体力
        for (int i = 2; i <= n; ++i) {
            int left = i / 2;
            int right = i - left;
            dp[i] = i + dp[left] + dp[right];
        }

        printf("%d\n", dp[n]);
    }

    return 0;
}
/*#include <stdio.h>
#include <stdlib.h>

#define MAX_N 100001

// 用于保存已经计算过的子问题结果的数组
int dp[MAX_N];

// 初始化dp数组
void initDp() {
    for (int i = 0; i < MAX_N; ++i) {
        dp[i] = -1;
    }
}

// 计算分硬币消耗体力的函数
int calculateEnergy(int n) {
    if (n == 1) {
        return 0;
    }

    // 如果已经计算过该子问题，直接返回结果
    if (dp[n]!= -1) {
        return dp[n];
    }

    int left = n / 2;
    int right = n - left;

    // 递归计算并保存结果到dp数组
    dp[n] = n + calculateEnergy(left) + calculateEnergy(right);

    return dp[n];
}

int main() {
    int T;
    scanf("%d", &T);

    // 初始化dp数组
    initDp();

    while (T--) {
        int n;
        scanf("%d", &n);

        int totalEnergy = calculateEnergy(n);

        printf("%d\n", totalEnergy);
    }

    return 0;
}*/