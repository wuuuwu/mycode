#include <stdio.h>

int main() {
    unsigned long long n, m;
    while (~scanf("%llu %llu", &n, &m)) {
        if (n == 0 && m == 0) break;
        int flag = 0;
        // 假设鸽子的数量为 x，兔子的数量为 y
        // 根据题意，我们可以列出以下方程组：
        // x + y = n
        // 2x + 4y = m
        // 通过解方程组，我们可以得到：
        // x = (4n - m) / 2
        // y = n - x
        int x = (4 * n - m) / 2;
        int y = n - x;
        if (x >= 0 && y >= 0 && 2 * x + 4 * y == m) {
            printf("%d %d\n", x, y);
            flag = 1;
        }
        if (flag == 0) printf("Error\n");
    }
    return 0;
}