#include <stdio.h>
#include <stdlib.h>

// 比较函数，用于qsort
int compare(const void * a, const void * b) {
    return ( *(int*)a - *(int*)b );
}

// 计算所有人过桥的最短时间
int totalTime(int arr[], int n) {
    int total = 0;

    // 对过桥时间数组进行排序
    qsort(arr, n, sizeof(int), compare);

    while (n > 0) {
        if (n == 1) {
            // 只剩一个人，直接加上他的过桥时间
            total += arr[0];
            break;
        } else if (n == 2) {
            // 只剩两个人，加上较慢那个人的时间
            total += arr[1];
            break;
        } else if (n == 3) {
            // 三个人的情况，先让最快的和最慢的一起过，然后最快的回来，再让最快的和剩下较慢的一起过
            total += arr[0] + arr[1] + arr[2];
            break;
        } else {
            // 多人情况，选择两种方案中时间较短的一种
            int option1 = arr[0] + 2 * arr[1] + arr[n - 1];
            int option2 = 2 * arr[0] + arr[n - 2] + arr[n - 1];
            total += (option1 < option2)? option1 : option2;
            n -= 2;
        }
    }

    return total;
}

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int *times = (int *)malloc(n * sizeof(int));
        for (int i = 0; i < n; i++) {
            scanf("%d", &times[i]);
        }

        int result = totalTime(times, n);
        printf("%d\n", result);

        free(times);
    }

    return 0;
}