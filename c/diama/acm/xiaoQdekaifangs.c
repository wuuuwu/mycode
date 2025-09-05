#include <stdio.h>
#include <math.h>

// 定义开方乘十函数
int f(int x, int k) {
    int result = x;
    for (int i = 0; i < k; i++) {
        // 先计算2的i次方
        int power_of_two = 1 << i;
        // 计算根号下的结果，尽量使用整数运算
        int sqrt_result = (int)sqrt(result);
        while (sqrt_result * sqrt_result < result) {
            sqrt_result++;
        }
        // 更新结果
        result = 10 * sqrt_result;
    }
    return result;
}

int main() {
    int n, k;
    scanf("%d %d", &n, k);

    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // 输出变换后的数组
    for (int i = 0; i < n; i++) {
        printf("%d ", f(a[i], k));
    }
    printf("\n");

    return 0;
}
