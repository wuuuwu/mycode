#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int a[n];
    int max = 0;

    // 用于记录每个值出现次数的辅助数组，假设数据范围合理
    int countArray[100001] = {0}; // 根据实际数据范围调整大小

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (a[i] > max) {
            max = a[i];
        }
        countArray[a[i]]++;
    }

    int b[max];
    for (int i = 0; i < max; i++) {
        b[i] = 0;
    }

  // 根据辅助数组更新b数组
for (int i = 0; i < max; i++) {
    for (int j = 0; j < n; j++) {
        if (a[j] <= i) {
            b[i] += countArray[a[j] - min];
        }
    }
    if (i > 0) {
        b[i] += b[i - 1];
    }
}

    printf("%d\n", max);
    for (int i = 0; i < max; i++) {
        if (i < max - 1) {
            printf("%d ", b[i]);
        } else {
            printf("%d", b[i]);
        }
    }

    return 0;
}