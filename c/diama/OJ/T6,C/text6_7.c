#include<stdio.h>
int feibonaqi(int n);
int main()
{
    int n, x;
    scanf("%d",&n);
    while(n--)
    {
        int a;
        scanf("%d",&a);
        x = feibonaqi(a);
        printf("%d\n",x);
    }
    return 0;
}

int feibonaqi(int n)
{
    if (n==0)
    {
        return 1;
    }
    if (n==1)
    {
        return 1;
    }
    if (n>1)
    {
        return feibonaqi(n-1)+feibonaqi(n-2);
    }
}