#include <stdio.h>
#include <stdlib.h>

// 比较函数，用于qsort
int compare(const void * a, const void * b) {
    return ( *(int*)a - *(int*)b );
}

int main() {
    int n;
    scanf("%d", &n);

    // 动态分配数组来存储输入的随机数
    int *nums = (int *)malloc(n * sizeof(int));
    if (nums == NULL) {
        printf("内存分配失败！\n");
        return 1;
    }

    // 读取输入的随机数
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // 去重并排序
    int unique_count = 0;
    for (int i = 0; i < n; i++) {
        int j;
        for (j = 0; j < unique_count; j++) {
            if (nums[i] == nums[j]) {
                break;
            }
        }
        if (j == unique_count) {
            nums[unique_count] = nums[i];
            unique_count++;
        }
    }

    // 对去重后的数组进行排序
    qsort(nums, unique_count, sizeof(int), compare);

    // 输出不相同的随机数的个数
    printf("%d\n", unique_count);

    // 输出从小到大排好序的不相同的随机数
    for (int i = 0; i < unique_count; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");

    // 释放动态分配的内存
    free(nums);

    return 0;
}