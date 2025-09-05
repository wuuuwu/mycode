#include <stdio.h>

// 函数用于将十进制数转换为二进制数，并统计1和0的个数
void countBinaryDigits(int num, int *countOne, int *countZero) {
    *countOne = 0;
    *countZero = 0;

    int binaryNum[32];
    int i = 0;

    // 将十进制数转换为二进制数
    while (num > 0) {
        binaryNum[i] = num % 2;
        num /= 2;
        i++;
    }

    // 统计二进制数中1和0的个数
    for (int j = 0; j < i; j++) {
        if (binaryNum[j] == 1) {
            (*countOne)++;
        } else {
            (*countZero)++;
        }
    }
}

int main() {
    int countA = 0;
    int countB = 0;

    for (int i = 1; i <= 1000; i++) {
        int countOne, countZero;
        countBinaryDigits(i, &countOne, &countZero);

        if (countOne > countZero) {
            countA++;
        } else {
            countB++;
        }
    }

    printf("%d %d\n", countA, countB);

    return 0;
}