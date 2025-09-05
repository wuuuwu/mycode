#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    if (a > 0) {
        b = -b;
    } else {
        b *= 2;
    }

    if (abs(b) % 2 == 1) {
        a = abs(a) * (b / abs(b));
    } else {
        a = -abs(a) * (b / abs(b));
    }

    printf("%d\n", a - b);

    return 0;
}
