#include <stdio.h>
#include <stdlib.h>

// 检查一个人是否在绝对正确位置
int isInCorrectPosition(int *heights, int n, int index) {
    for (int i = 0; i < index; i++) {
        if (heights[i] >= heights[index]) {
            return 0;
        }
    }
    for (int i = index + 1; i < n; i++) {
        if (heights[i] <= heights[index]) {
            return 0;
        }
    }
    return 1;
}

// 比较函数，用于qsort，按照数字从小到大排序
int compare(const void *a, const void *b) {
    return *(int *)a - *(int *)b;
}

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int n;
        scanf("%d", &n);

        int heights[n];

        for (int i = 0; i < n; i++) {
            scanf("%d", &heights[i]);
        }

        int correctCount = 0;
        int *correctHeights = (int *)malloc(n * sizeof(int));

        for (int i = 0; i < n; i++) {
            if (isInCorrectPosition(heights, n, i)) {
                correctHeights[correctCount] = heights[i];
                correctCount++;
            }
        }

        // 输出绝对正确位置上的人数
        printf("%d\n", correctCount);

        // 对绝对正确位置的数字数组进行排序
        qsort(correctHeights, correctCount, sizeof(int), compare);

        // 输出绝对正确位置上的人的身高
        for (int i = 0; i < correctCount; i++) {
            printf("%d ", correctHeights[i]);
        }
        printf("\n");

        free(correctHeights);
    }

    return 0;
}