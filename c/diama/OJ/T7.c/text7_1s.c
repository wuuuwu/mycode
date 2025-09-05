#include<stdio.h>
#include<stdlib.h> // 为了使用 qsort 函数和 malloc 函数
#include<string.h> // 为了使用 strcpy 函数

// 比较函数，用于 qsort 排序   
int compare(const void *a, const void *b) {
    return *(int *)b - *(int *)a;   //如果 b 大于 a，则结果为正数；如果 b 小于 a，则结果为负数；如果 b 等于 a，则结果为零。
}

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n); // n个外号
        char a[n][30];  // 定义一个二维数组，用来存储外号
        int b[n];       // 定义一个一维数组，用来存储外号出现的次数
        int indices[n]; // 定义一个索引数组，用来存储排序后的索引


        // 读取外号和出现次数
        for (int i = 0; i < n; i++) {
            scanf("%s %d", a[i], &b[i]);
            indices[i] = i; // 初始化索引数组
        }

        // 使用 qsort 对 b 数组进行排序，并同时更新索引数组
        qsort(b, n, sizeof(int), compare);
        for (int i = 0; i < n; i++) {
            indices[i] = i; // 更新索引数组
        }

        // 根据排序后的索引数组重新排列 a 数组中的元素
        for (int i = 0; i < n; i++) {
            int j = indices[i];
            if (i!= j) {
                // 交换 a 数组中的元素
                char temp[30];
                strcpy(temp, a[i]);
                strcpy(a[i], a[j]);
                strcpy(a[j], temp);
            }
        }

        // 输出排序后的结果
        for (int i = 0; i < n; i++) {
            printf("%s\n", a[i]);
        }
    }

    return 0;
}