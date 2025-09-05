#include <stdio.h>
int main()
{
    int a;
    while (scanf("%d", &a) == 1) //判断读入成功的元素数量
    { 
        printf("%c", a);
    }
}
