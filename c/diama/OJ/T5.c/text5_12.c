#include <stdio.h>

int main() {
    int a[10]; // 定义一个长度为10的整型数组
    int i;
    int sum = 0;
    float average;

    // 读取十个整数
    while (scanf("%d", &a[0])!= EOF) {
        for (i = 1; i < 10; i++) {
            scanf("%d", &a[i]);
        }
        sum = 0;
        for (i = 0; i < 10; i++) {
            sum += a[i]; // 累加输入的整数
        }

        // 计算平均值
        average = (float)sum / 10;

        // 打印平均值，保留两位小数
        printf("%.2f\n", average);
    }

    return 0;
}



/*
#include <stdio.h>

int main() {
    int a[10]; // 定义一个长度为10的整型数组
    int i;
    int sum = 0;
    float average;
    int *p;

    // 读取十个整数
    while (scanf("%d", &a[0])!= EOF) {
        for (i = 1; i < 10; i++) {
            scanf("%d", &a[i]);
        }
        sum = 0;
        for (p = a; p < a + 10; p++) {
            sum += *p; // 累加输入的整数
        }

        // 计算平均值
        average = (float)sum / 10;

        // 打印平均值，保留两位小数
        printf("%.2f\n", average);
    }

    return 0;
}*/