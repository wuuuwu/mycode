#include <stdio.h>

int main() {
    int n, m;
    double h;

    while (scanf("%d %d %lf", &n, &m, &h)!= EOF) {
        double volume = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                double bottom_height;
                scanf("%lf", &bottom_height);

                if (bottom_height < h) {
                    volume +=((h - bottom_height) * 100);
                }
            }
        }
    int volume1 = (int)volume;
        printf("%d\n", volume1);
    }

    return 0;
}