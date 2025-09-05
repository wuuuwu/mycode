#include <stdio.h>

// 计算组合数C(n, k)
int combination(int n, int k) {
    if (k == 0 || k == n) {
        return 1;
    } else {
        return combination(n - 1, k - 1) + combination(n - 1, k);
    }
}

// 输出倒杨辉三角形
void printInvertedPascalTriangle(int n) {
    for (int i = n; i >= 1; i--) {
        if (i!= n) {
            // 输出每行前面的空格，除第一行外，用于形成倒三角形的形状
            for (int j = n - i-1; j >= 0; j--) {
                printf(" ");
            }
        }

        for (int k = 0; k < i; k++) {
            // 计算并输出杨辉三角中的每个元素，即组合数C(i - 1, k)
            printf("%d ", combination(i - 1, k));
        }

        printf("\n");
    }

    printf("\n");
}

int main() {
    int n;

    // 循环读取输入，直到文件末尾（在控制台输入时可通过Ctrl+Z（Windows）或Ctrl+D（Linux、Mac）结束输入）
    while (scanf("%d", &n)!= EOF) {
        printInvertedPascalTriangle(n);
    }

    return 0;
}