#include<stdio.h>
int main()
{
    int T ,n,a,b,c,d;
    scanf("%d",&T);
    while(T--)
    {
        scanf("%d",&n);
        a = n % 2;
        b = n % 3;
        if ( a==0 &&  b==0)
        {
            printf("%d divisible by 2 and 3? 1\n",n);
        }
        else
        {
            printf("%d divisible by 2 and 3? 0\n",n);
        }

        if( a==0 ||  b==0)
        {
            printf("%d divisible by 2 or 3? 1\n",n);
        }
        else
        {
            printf("%d divisible by 2 or 3? 0\n",n);
        }
        if( (a==0 &&  b==0) ||(a != 0 && b!=0))
        {
            printf("%d divisible by 2 or 3, but not both? 0\n",n);
        }
        else
        {
            printf("%d divisible by 2 or 3, but not both? 1\n",n);
        }

    }

    return 0;
}