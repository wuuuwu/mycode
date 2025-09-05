#include <stdio.h>

// 用迭代法求斐波那契数列的第n项
int fibonacci(int n) {
    if (n == 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    }

    int a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }

    return b;
}

int main() {
    int N;
    scanf("%d", &N);

    int max = 0, min = 0;

    // 先找到第一个大于等于N的斐波那契数
    int i = 0;
    while (fibonacci(i) < N) {
        i++;
    }
    min = fibonacci(i);

    // 再找不大于N的最大值，可能就是上一步找到的数的前一个
    if(min == N)
    {
        max = min;
        goto A;
    }
    if (fibonacci(i - 1) <= N) {
        max = fibonacci(i - 1);
    } else {
        max = fibonacci(i);
    }

A:    printf("%d\n%d\n", max, min);

    return 0;
}