#include <stdio.h>
#include <stdlib.h>

// 比较两个整数大小，返回较大值
int max(int a, int b) {
    return (a > b)? a : b;
}

// 计算最长上升子序列的长度
int longestIncreasingSubsequence(int heights[], int n) {
    int *dp = (int *)malloc(n * sizeof(int));
    if (dp == NULL) {
        printf("内存分配失败！\n");
        return -1;
    }

    // 初始化dp数组，每个元素至少能走一步
    for (int i = 0; i < n; i++) {
        dp[i] = 1;
    }

    // 动态规划计算最长上升子序列长度
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (heights[i] > heights[j]) {
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
    }

    // 找到dp数组中的最大值，即最长上升子序列的长度
    int maxSteps = 0;
    for (int i = 0; i < n; i++) {
        maxSteps = max(maxSteps, dp[i]);
    }

    free(dp);

    return maxSteps;
}

int main() {
    int n;
    while (scanf("%d", &n)!= EOF) {
        int heights[n];
        for (int i = 0; i < n; i++) {
            scanf("%d", &heights[i]);
        }

        int result = longestIncreasingSubsequence(heights, n);
        printf("%d\n", result);
    }

    return 0;
}