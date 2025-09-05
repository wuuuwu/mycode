#include <stdio.h>

int main() {
    char pattern;
    int height;

    while (1) {
        scanf(" %c %d", &pattern, &height);  //注意空格

        if (pattern == '@')
            break;

        for (int i = 1; i <= height; i++) {    // 控制行数

            for (int j = 1; j <= height - i; j++) // 控制左边的空格
                printf(" ");

            for (int k = 1; k <= 2 * i - 1; k++) {    // 控制字符的输出
                if (k == 1 || k == 2 * i - 1 || i == height) // 输出字符

                    printf("%c", pattern);
                else
                    printf(" ");//输出右边和中间的空格
            }

            printf("\n");
        }

        printf("\n");
    }

    return 0;
}
