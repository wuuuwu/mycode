#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int n;
        scanf("%d", &n);

        int energy_sum = 0;
        for (int i = 0; i < n; i++) {
            int energy;
            scanf("%d", &energy);

            if (energy % 2!= 0) {
                energy_sum += energy;
            }
        }

        printf("%d\n", energy_sum);
    }

    return 0;
}