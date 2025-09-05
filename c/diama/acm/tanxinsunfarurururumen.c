#include <stdio.h>

int main() {
    int x;
    scanf("%d", &x);

    int count = 0;
    int denominations[] = {100, 50, 20, 10, 5, 2, 1};

    for (int i = 0; i < 7; i++) {
        count += x / denominations[i];
        x %= denominations[i];
    }

    printf("%d\n", count);

    return 0;
}