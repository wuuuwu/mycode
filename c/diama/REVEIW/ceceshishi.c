#include<stdio.h>
#include<math.h>
int main()
{
    int n;
    scanf("%d",&n);
    long long int x;
    int sb;//大于sb就不行了
    int shengyu=n;
    int zhongjianliang = n;
    if( zhongjianliang % 2 == 0)
    {
        int gg = 1;
        for(int i=0;i<=30;i++)
        {
            gg = gg * 2;
            if(zhongjianliang == gg )
            {
                printf("0\n");
                printf("%d",gg);
                return 0;
            }
        }
        
    }
    for(int i = 0;i<=30;i++)
    {
        x = pow(2,i);
        if(x >= n)
        {
            sb = i-1;
            break;
        }
    }
    int a[100000] = {0};
    for(int i = sb;i>=0;i--)
    {
        x = pow(2,i);
        shengyu = shengyu - x;
        if(shengyu > 0)
        {   
            a[i] = x;
            if(i == 0)
            {
                a[i] = x;
                break;
            }
            continue;
        }
        if(shengyu == 0)
        {
            a[i] = x;
            break;
        }
        if(shengyu < 0)
        {
            shengyu = shengyu+x;
        }
    }
    printf("%d\n",shengyu);
    for(int i = 0;i<=sb;i++)
    {
        if(a[i]!= 0 && i!=sb)
        {
            printf("%d ",a[i]);
        }
        if(a[i]!= 0 && i==sb)
        {
            printf("%d",a[i]);
        }
        
    }
    return 0;
}