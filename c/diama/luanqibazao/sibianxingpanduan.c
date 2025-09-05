#include <stdio.h>

int main() {
    unsigned long long a, b, c, d;

    // 读取四条线段的长度
    scanf("%llu %llu %llu %llu", &a, &b, &c, &d);

    // 判断是否满足四边形的条件：任意三条边之和大于第四条边
    if ((a + b + c > d) && (a + b + d > c) && (a + c + d > b) && (b + c + d > a)) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }

    return 0;
}