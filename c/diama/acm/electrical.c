#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int k;
        scanf("%d", &k);

        int outlets[k];
        for (int i = 0; i < k; i++) {
            scanf("%d", &outlets[i]);
        }

        int total_outlets = 1;

        for (int i = 0; i < k; i++) {
            total_outlets += outlets[i] - 1;
        }

        printf("%d\n", total_outlets);
    }

    return 0;
}