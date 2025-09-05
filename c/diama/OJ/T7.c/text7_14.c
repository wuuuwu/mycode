#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int numbers[n];
        for (int i = 0; i < n; i++) {
            scanf("%d", &numbers[i]);
        }

        int result = 0;
        for (int i = 0; i < n; i++) {
            result ^= numbers[i];
        }

        printf("%d\n", result);
    }

    return 0;
}