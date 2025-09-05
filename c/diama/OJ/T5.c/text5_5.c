#include <stdio.h>
#include <string.h>
#include <math.h>

void swap(int* a, int* b) {  //temp不是指针变量，只是一个普通的整数变量，用于交换两个整数的值。
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sort(int arr[], int n) {    
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {    //冒泡思想
            if (abs(arr[j]) > abs(arr[j + 1])) {   
                swap(&arr[j], &arr[j + 1]);      
            }
        }
    }
}

int main() {
    int n;
    while (scanf("%d", &n)!= EOF) {
        int a[n];
        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }
        sort(a, n);
        for (int i = 0; i < n; i++) {
            printf("%d ", a[i]);
        }
        printf("\n");
        printf("\n");
    }
    
    return 0;
}