#include <stdio.h>
#include <math.h>

// 判断一个数是否为完全平方数
int is_perfect_square(int n) {
    int root = (int)sqrt(n);
    return root * root == n;
}

// 求解方程x^2 - d*y^2 = 1的最小正整数解
void solve_equation(int d) {
    int x, y;
    for (x = 1; x <= 1000; x++) {
        for (y = 1; y <= 1000; y++) {
            if (x * x - d * y * y == 1) {
                printf("%d %d\n", x, y);
                return;
            }
        }
    }
}

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int D;
        scanf("%d", &D);

        // 确保D不是完全平方数
        if (!is_perfect_square(D)) {
            solve_equation(D);
        }
    }

    return 0;
}