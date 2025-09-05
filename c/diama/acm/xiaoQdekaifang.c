#include <stdio.h>
#include <math.h>

// 定义开方乘十函数
int f(int x, int k) {
    for (int i = 0; i < k; i++) {
        x = 10 * (int)ceil(sqrt(x));
    }
    return x;
}

int main() {
    int n, k;
    scanf("%d %d", &n, &k);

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