#include<stdio.h>
double oushuleijia(int n);
double jishuleijia(int n);
int main()
{ 
    int n;
    double shuchu;
    scanf("%d",&n);
    if (n%2==0)
    {
        shuchu = oushuleijia(n);
        printf("%.2f",shuchu);
    }
    else if (n%2==1)
    {
        shuchu = jishuleijia(n);
        printf("%.2f",shuchu);
    }
    return 0;
}

double oushuleijia(int n)
{
    double sum = 0;
    for(int i=2;i<=n;i = i + 2)
    {
        sum = sum + 1.0 / i;
    }
    return sum;
}
double jishuleijia(int n)
{
    double sum = 0;
    for(int i=1;i<=n;i = i + 2)
    {
        sum = sum + 1.0 / i;
    }
    return sum;
}

/*
#include<stdio.h>
double oushuleijia(int n);
double jishuleijia(int n);
int main()
{ 
    int n;
    double shuchu;
    scanf("%d",&n);
    if (n%2==0)
    {
        // 使用函数指针调用偶数数列求和函数
        double (*ptr)(int) = oushuleijia;
        shuchu = ptr(n);
        printf("%.2f",shuchu);
    }
    else if (n%2==1)
    {
        // 使用函数指针调用奇数数列求和函数
        double (*ptr)(int) = jishuleijia;
        shuchu = ptr(n);
        printf("%.2f",shuchu);
    }
    return 0;
}

double oushuleijia(int n)
{
    double sum = 0;
    for(int i=2;i<=n;i = i + 2)
    {
        sum = sum + 1.0 / i;
    }
    return sum;
}
double jishuleijia(int n)
{
    double sum = 0;
    for(int i=1;i<=n;i = i + 2)
    {
        sum = sum + 1.0 / i;
    }
    return sum;
} */
