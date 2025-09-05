#include <stdio.h>
#include <math.h>

// 判断三角形是否为直角三角形
void checkTriangle(int a, int b, int c) {
    // 找出最长边
    int maxSide = a;
    if (b > maxSide) {
        maxSide = b;
    }
    if (c > maxSide) {
        maxSide = c;
    }

    // 根据最长边计算斜边的平方
    int hypotenuseSquared = maxSide * maxSide;
    int otherSidesSquaredSum;

    // 根据最长边是哪条边，计算另外两条边的平方和
    if (maxSide == a) {
        otherSidesSquaredSum = b * b + c * c;
    } else if (maxSide == b) {
        otherSidesSquaredSum = a * a + c * c;
    } else {
        otherSidesSquaredSum = a * a + b * b;
    }

    // 比较斜边的平方和另外两条边的平方和是否相等
    if (hypotenuseSquared == otherSidesSquaredSum) {
        printf("right\n");
    } else {
        printf("wrong\n");
    }
}

int main() {
    int a, b, c;

    // 循环读取输入，直到遇到0 0 0
    while (1) {
        scanf("%d %d %d", &a, &b, &c);

        if (a == 0 && b == 0 && c == 0) {
            break;
        }

        checkTriangle(a, b, c);
    }

    return 0;
}