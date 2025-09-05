#include<stdio.h>  
int main()
{   int n,i,j,a;
    scanf("%d",&n);
    for (i=0;i<=1000;i++)
    {
        for(j=0;j<=1000;j++)
        {
            if (4 * i + 7 * j == n)  
            {
                for (;i>0;i--)     
                {printf("4"); }
                if (i !=0 && j == 0)     //有点奇怪
                return 0;

                for (;j>0;j--)
                {printf("7");}
                return 0;
            }          
        }
    }
    printf("-1");
    return 0;
}

