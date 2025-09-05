#include<stdio.h>   //虽然有三个数在比较大小，但是通过两两比较，交换数值，可以比较大小的同时，将三个数排序
int main()
{
    int a,b,c,t;
    scanf("%d%d%d",&a,&b,&c);
    if (a>b)
    {
        t = a;
        a = b;
        b = t;
    }
    if (a>c)
    {
        t = a;
        a = c;
        c = t;
    }
    if (b>c)
    {
        t = b;
        b = c; 
        c = t; 
    }
    printf("%d %d %d\n",a,b,c);
    return 0;
}





