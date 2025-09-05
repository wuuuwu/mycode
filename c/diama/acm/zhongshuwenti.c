#include <stdio.h>
#include <stdlib.h>

#define MAX_N 50000
#define MAX_NUM 10000

// 比较函数，用于qsort
int compare(const void * a, const void * b) {
    return ( *(int*)a - *(int*)b );
}

int main() {
    int n;
    scanf("%d", &n);

    int nums[MAX_N];
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // 先对数组进行排序，方便后续统计
    qsort(nums, n, sizeof(int), compare);

    int current_count = 1;
    int max_count = 1;
    int mode = nums[0];
    for (int i = 1; i < n; i++) {
        if (nums[i] == nums[i - 1]) {
            current_count++;
        } else {
            if (current_count > max_count) {
                max_count = current_count;
                // 更新众数为当前出现次数最多的数字
                mode = nums[i - 1];
            } else if (current_count == max_count && nums[i - 1] < mode) {
                mode = nums[i - 1];
            }
            current_count = 1;
        }
    }

    // 处理最后一个元素的情况
    if (current_count > max_count) {
        max_count = current_count;
        mode = nums[n - 1];
    } else if (current_count == max_count && nums[n - 1] < mode) {
        mode = nums[n - 1];
    }

    printf("%d\n", mode);
    printf("%d\n", max_count);

    return 0;
}