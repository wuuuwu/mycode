#include <stdio.h>

void print_pattern(int n) {
    // 打印上半部分
    for (int i = 0; i < n; i++) {
        // 打印空格
        for (int j = 0; j < i; j++) {
            printf(" ");
        }
        // 打印星号
        printf("*");
        // 打印中间空格
        for (int j = 0; j < 2 * (n - i - 1); j++) {
            printf(" ");
        }
        // 打印星号
        printf("*\n");
    }

    // 打印中间行
    for (int i = 0; i < n - 1; i++) {
        printf(" ");
    }
    printf("*\n");

    // 打印下半部分
    for (int i = n - 1; i >= 0; i--) {
        // 打印空格
        for (int j = 0; j < i; j++) {
            printf(" ");
        }
        // 打印星号
        printf("*");
        // 打印中间空格
        for (int j = 0; j < 2 * (n - i - 1); j++) {
            printf(" ");
        }
        // 打印星号
        printf("*\n");
    }
}

int main() {
    int n;
    printf("请输入一个整数 n: ");
    scanf("%d", &n);
    print_pattern(n);
    return 0;
}