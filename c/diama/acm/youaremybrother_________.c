#include<stdio.h>
#include<string.h>
int f[2000];

int main()
{
    int sum,count;
    int i,n,a,b,k,l;
    while(scanf("%d",&n)!=EOF)
    {
        memset(f,0,sizeof(f));
        for( i = 1; i <= n; i ++)//步骤2
            f[i] = i;
        for( i =1; i <= n; i ++)
        {
            scanf("%d%d",&a,&b);
            f[a] = b;
        }
        k = 1;
        sum = 0;
        while(f[k] != k)//步骤3
        {
            sum ++;
            k = f[k];
        }
        l = 2;
        count = 0;
        while(f[l] != l)
        {
            count++;
            l = f[l];
        }
        if( sum < count)
            printf("You are my younger\n");
        else if( sum == count)
            printf("You are my brother\n");
        else
            printf("You are my elder\n");
    }
    return 0;
}
