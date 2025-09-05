#include <stdio.h>
int main() {
    int n;
    int j;
    while (scanf("%d", &n)!= EOF) {
        if (n < 1 || n > 9) {
            printf("请输入一个1到9之间的整数。\n");
            continue;
        }

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n - i; j++) {
                printf(" ");
            }
            for (int j = 1; j <= i; j++) {
                printf("%d", j);
            }
            for (int j = i - 1; j >= 1; j--) {
                printf("%d", j);
            }
            printf("\n");
        }

        for (int i = n - 1; i >= 1; i--) {
            for (int j = 1; j <= n - i; j++) {
                printf(" ");
            }
            for (int j = 1; j <= i; j++) {
                printf("%d", j);
            }
            for (int j = i - 1; j >= 1; j--) {
                printf("%d", j);
            }
            if (j == n && i == 2*n - 1)
            
            printf("\n");
        }
    }
    return 0;
}