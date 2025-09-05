#include<stdio.h>
#include<string.h>
#include<math.h>
int isPrime[1000011];
void getprime();
int main()
{
    int t;
    scanf("%d",&t);
    getprime();
    while(t--)
    {
        int n;
        scanf("%d",&n);
        if(isPrime[n])
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
    return 0;
} 

void getprime()
{
    int i, j;
    memset(isPrime, 1, sizeof(isPrime)); // 初始化数组，假设所有数都是素数
    isPrime[0] = isPrime[1] = 0; // 0和1不是素数
    for (i = 2; i <= 1000000; i++)
    {
        if (isPrime[i])
        {
            for (j = i * i; j <= 1000000; j += i)
            {
                isPrime[j] = 0; // 标记所有i的倍数为非素数
            }
        }
    }
}