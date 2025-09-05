#include <stdio.h>

void sort(float *heights, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(heights + i) > *(heights + j)) {
                float temp = *(heights + i);
                *(heights + i) = *(heights + j);
                *(heights + j) = temp;
            }
        }
    }
}

int main() {
    float heights[3];
    int n = sizeof(heights) / sizeof(heights[0]);

    while (scanf("%f %f %f", &heights[0], &heights[1], &heights[2]) == 3) {
        sort(heights, n);
        printf("%.1f %.1f %.1f\n", heights[0], heights[1], heights[2]);
    }

    return 0;
}