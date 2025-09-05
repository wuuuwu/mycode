#include <stdio.h>
#include <stdlib.h>

// 比较函数，用于qsort
int compare(const void *x, const void *y) {
    return (*(float *)x > *(float *)y);
}

int main() {
    float a, b, c;
    while (scanf("%f %f %f", &a, &b, &c)!= EOF) {
        float arr[3] = {a, b, c};
        qsort(arr, 3, sizeof(float), compare);
        printf("%.1f %.1f %.1f\n", arr[0], arr[1], arr[2]);
    }
    return 0;
}