#include <stdio.h>
#include <math.h>

int main() {
    int T, d, t;
    double sum1, sum2;

    scanf("%d", &T);

    while (T--) {
        scanf("%d %d", &d, &t);

        sum1 = 11;
        sum2 = 11;

        if (d > 3 && d <= 10) {
            sum1 += (d - 3) * 2;
            sum2 += (d - 3) * 2.5;
        } else if (d > 10) {
            sum1 += 7 * 2 + (d - 10) * 3;
            sum2 += 7 * 2.5 + (d - 10) * 3.75;
        }

        sum1 += (t / 5.0) * 2;
        sum2 += (t / 4.0) * 2.5;

        int a = (int)round(sum1);
        int b = (int)round(sum2);

        if (a > b) {
            printf("%d\n", a - b);
        } else {
            printf("%d\n", b - a);
        }
    }

    return 0;
}