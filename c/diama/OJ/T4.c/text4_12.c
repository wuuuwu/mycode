#include<stdio.h>
int jos(int n);
int main()
{
    int n,s,t;
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d",&n);
        s = jos(n);
        printf("%d ", s);
    }
    return 0;
}
int jos(int n)
{
    if (n == 1)
        return 1;
    else
        // 递归调用jos函数，参数为n-1，表示当前轮次淘汰一个人后的总人数
        return (jos(n - 1) + 6) % n + 1;
}