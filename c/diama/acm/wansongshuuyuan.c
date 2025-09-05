#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int sum_weight = 0;
        int sum_weighted_value = 0;

        for (int i = 0; i < 3; i++) {
            int weight, mood_value;
            scanf("%d %d", &weight, &mood_value);

            sum_weight += weight;
            sum_weighted_value += weight * mood_value;
        }

        double weighted_avg = (double)sum_weighted_value / sum_weight;

        // 保留两位小数输出
        printf("%.2lf\n", weighted_avg);
    }

    return 0;
}