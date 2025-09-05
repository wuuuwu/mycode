#include <stdio.h>

int main() {
    int x;

    while (scanf("%d", &x)!= EOF) {
        if ((x & (x - 1)) == 0 || x % 1024 == 0) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
