#include <stdio.h>

int main() {
    int x;

    scanf("%d", &x);

    // 先尽可能多买4元的笔
    int num_four = x / 4;
    int remaining = x % 4;

    if (remaining == 0) {
        printf("4元的笔%d支\n", num_four);
        return 0;
    }

    // 根据余数情况调整购买方案
    if (remaining == 3) {
        num_four -= 2;
        remaining += 8;
        remaining -= 5;
        remaining -= 6;
        int num_five = 1;
        int num_six = 1;
        printf("4元的笔%d支 5元的笔%d支 6元的笔%d支\n", num_four, num_five, num_six);
    } else if (remaining == 2) {
        num_four -= 1;
        remaining += 4;
        remaining -= 6;
        int num_six = 1;
        printf("4元的笔%d支 6元的笔%d支\n", num_four, num_six);
    } else if (remaining == 1) {
        num_four -= 1;
        remaining += 4;
        remaining -= 5;
        int num_five = 1;
        printf("4元的笔%d支 5元的笔%d支\n", num_four, num_five);
    }

    return 0;
}