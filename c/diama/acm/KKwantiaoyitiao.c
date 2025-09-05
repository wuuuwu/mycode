#include <stdio.h>
#include <stdlib.h>

// 计算最大分数的函数
int maxScore(int arr[], int n) {
    int currentPos = 0;
    int steps = 0;

    // 循环直到到达终点
    while (currentPos < n - 1) {
        int jumpRange = arr[currentPos];
        int nextPos = currentPos + 1;

        // 选择能跳得最远且不超过范围的下一个位置
        for (int i = 2; i <= jumpRange && currentPos + i < n; i++) {
            if (arr[currentPos + i] > arr[nextPos]) {
                nextPos = currentPos + i;
            }
        }

        currentPos = nextPos;
        steps++;
    }

    // 返回最大分数，即n减去总步数
    return n - steps;
}

int main() {
    int n;
    scanf("%d", &n);

    int *arr = (int *)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int result = maxScore(arr, n);
    printf("%d\n", result);

    free(arr);

    return 0;
}