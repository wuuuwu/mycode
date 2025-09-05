#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int N;
        scanf("%d", &N);

        int found = 0;
        for (int x = 0; x <= N / 2; x++) {
            int y = (N - 2 * x) / 3;
            if (2 * x + 3 * y == N && y >= 0) {
                printf("%d %d\n", x, y);
                found = 1;
                break;
            }
        }

        if (!found) {
            printf("WA\n");
        }
    }

    return 0;
}