#include <stdio.h>

#define MAX_N 100005
#define MAX_M 1005

int main() {
    int N, M, Q;
    scanf("%d %d %d", &N, &M, &Q);

    int garbage_categories[MAX_N];
    for (int i = 0; i < N; i++) {
        scanf("%d", &garbage_categories[i]);
    }

    for (int i = 0; i < Q; i++) {
        int category;
        scanf("%d", &category);

        int flag = 0;
        for (int j = 0; j < N; j++) {
            if (garbage_categories[j] == category) {
                if (!flag) {
                    printf("%d", j + 1);
                    flag = 1;
                } else {
                    printf(" %d", j + 1);
                }
            }
        }

        if (!flag) {
            printf("-1");
        }
        printf("\n");
    }

    return 0;
}