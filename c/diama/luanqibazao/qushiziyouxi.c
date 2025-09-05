#include <stdio.h>
#include <math.h>

// 判断是否为胜利状态（先取者必胜返回1，必败返回0）
int is_winning_state(int a, int b) {
    int temp;
    if (a > b) {
        // 交换a和b的值，确保a <= b
        temp = a;
        a = b;
        b = temp;
    }

    int k = b - a;
    double golden_ratio = (1 + sqrt(5)) / 2;
    int m = (int)floor(k * golden_ratio);

    if (a == m) {
        return 0;
    }

    return 1;
}

int main() {
    int a, b;

    // 循环读取输入，直到文件末尾（EOF）
    while (scanf("%d %d", &a, &b)!= EOF) {
        printf("%d\n", is_winning_state(a, b));
    }

    return 0;
}