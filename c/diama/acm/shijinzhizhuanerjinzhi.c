#include <stdio.h>

// 函数用于将十进制数转换为二进制数并输出
void decimalToBinary(int n) {
    if (n == 0) {
        printf("0");
        return;
    }

    int binary[32];  // 假设整数转换为二进制最多需要32位
    int i = 0;

    // 转换为二进制
    if (n > 0) {
        while (n > 0) {
            binary[i] = n % 2;
            n /= 2;
            i++;
        }
    } else {
        // 先取绝对值进行转换
        n = -n;
        while (n > 0) {
            binary[i] = n % 2;
            n /= 2;
            i++;
        }

        // 输出负号
        printf("-");
    }

    // 输出二进制数
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
}

int main() {
    int n;
    while (scanf("%d", &n)!= EOF) {
        printf("%d-->", n);
        decimalToBinary(n);
        printf("\n");
    }

    return 0;
}