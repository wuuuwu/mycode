#include <stdio.h>

// 快速选择算法，用于找到数组中的第 k 大元素
int quickselect(int* arr, int low, int high, int k) {
    if (low == high) {
        return arr[low];
    }

    int pivot = arr[high]; // 选择最后一个元素作为基准值
    int i = low - 1;

    for (int j = low; j <= high - 1; j++) {
        if (arr[j] >= pivot) { // 从大到小排序
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    int pivotIndex = i + 1;

    if (pivotIndex == k - 1) {
        return arr[pivotIndex];
    } else if (pivotIndex > k - 1) {
        return quickselect(arr, low, pivotIndex - 1, k);
    } else {
        return quickselect(arr, pivotIndex + 1, high, k);
    }
}

int main() {
    int n, k;
    scanf("%d %d", &n, &k);

    int arr[n];
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 使用快速选择算法找到第 k 大的数
    int kthLargest = quickselect(arr, 0, n - 1, k);

    // 输出第 k 大的数
    printf("%d\n", kthLargest);

    return 0;
}