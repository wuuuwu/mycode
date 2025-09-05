#include<stdio.h>
int isPrime(int x);
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n;
        scanf("%d",&n);
        if(isPrime(n))
        {
            printf("YES ");
        }
        else
        {
            printf("NO ");
        }
    }
    return 0;
}

int isPrime(int n)
{
    if (n <= 1)
        return 0; // 小于等于1的数不是素数
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0; // 如果能被整除，不是素数
    }
    return 1; // 否则是素数
}