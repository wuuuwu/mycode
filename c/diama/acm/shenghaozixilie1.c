#include <stdio.h>
#include <stdlib.h>

// 寻找数组中极大值中的最小值和最大值并输出
void findMaxima(int arr[], int n) {
    int minima = -1;
    int maxima = -1;

    // 遍历数组寻找极大值
    for (int i = 0; i < n; i++) {
        if (i == 0) {
            if (arr[i] >= arr[i + 1]) {
                if (minima == -1 || arr[i] < minima) {
                    minima = arr[i];
                }
                if (maxima == -1 || arr[i] > maxima) {
                    maxima = arr[i];
                }
            }
        } else if (i == n - 1) {
            if (arr[i] >= arr[i - 1]) {
                if (minima == -1 || arr[i] < minima) {
                    minima = arr[i];
                }
                if (maxima == -1 || arr[i] > maxima) {
                    maxima = arr[i];
                }
            }
        } else {
            if (arr[i] >= arr[i - 1] && arr[i] >= arr[i + 1]) {
                if (minima == -1 || arr[i] < minima) {
                    minima = arr[i];
                }
                if (maxima == -1 || arr[i] > maxima) {
                    maxima = arr[i];
                }
            }
        }
    }

    if (minima!= -1 && maxima!= -1) {
        printf("%d %d\n", minima, maxima);
    } else {
        printf("No maxima found\n");
    }
}

int main() {
    int t;
    scanf("%d", &t);

    for (int i = 0; i < t; i++) {
        int n;
        scanf("%d", &n);

        int *arr = (int *)malloc(n * sizeof(int));
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[j]);
        }

        findMaxima(arr, n);

        free(arr);
    }

    return 0;
}