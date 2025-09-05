#include <stdio.h>

// 计算第一天开始吃时桃子的总数
int calculatePeaches(int n) {
    int total_peaches = 1;

    for (int i = n - 1; i > 0; i--) {
        total_peaches = (total_peaches + 1) * 2;
    }

    return total_peaches;
}

int main() {
    int n;

    while (scanf("%d", &n)!= EOF) {
        int result = calculatePeaches(n);
        printf("%d\n", result);
    }

    return 0;
}