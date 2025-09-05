#include <stdio.h>
#include <stdlib.h>

// 比较函数，用于qsort
int compare(const void * a, const void * b) {
    return ( *(int*)a - *(int*)b );
}

int main() {
    int n;
    scanf("%d", &n);

    // 根据输入的整数个数动态分配数组内存
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("内存分配失败！\n");
        return 1;
    }

    // 读取n个整数到数组中
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 使用qsort函数对数组进行排序
    qsort(arr, n, sizeof(int), compare);

    // 输出排序后的数组
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // 释放动态分配的内存
    free(arr);

    return 0;
}