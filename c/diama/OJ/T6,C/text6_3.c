#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,k,sum=0;
        scanf("%d%d",&n,&k);
        int a[n][n];
        int nb[100];
        for(int i=0;i<n;i++)//行
        {
            for(int j=0;j<n;j++) //列
            {
                scanf("%d",&a[i][j]);
            }
        }
        for(int i=0;i<n;i++)//行          
        {
            for(int j=0;j<i;j++) //列    //太妙了
            {
                if(a[i][j] > k)
                {
                    sum++;
                }
            }            
        }
        printf("%d\n",sum);

    }
    return 0;
}
