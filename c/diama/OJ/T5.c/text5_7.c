#include <stdio.h>

int max(int x, int y) {
    return (x > y)? x : y;
}

int main() {
    int a, b;
    int (*pfun)(int, int) = max; // 定义函数指针并指向max函数
    while (scanf("%d %d", &a, &b)!= EOF) {
        printf("%d\n", pfun(a, b)); // 使用函数指针调用max函数
    }
    return 0;
}