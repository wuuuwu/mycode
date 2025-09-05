#include <stdio.h>
#include <stdlib.h>

// 比较函数，用于qsort
int compare(const void * a, const void * b) {
    return (*(int *)b - *(int *)a);
}

// 判断一个数是否为质数
int isPrime(int num) {
    if (num < 2) {
        return 0;
    }
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;

}
int main() {
    int n, k;
    scanf("%d %d", &n, &k);

    int *arr = (int *)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 对序列进行排序
    qsort(arr, n, sizeof(int), compare);

    int m = arr[k - 1] - arr[n - k];

    if (isPrime(m)) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    printf("%d\n", m);

    free(arr);

    return 0;
}
