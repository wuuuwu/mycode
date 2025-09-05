#include<stdio.h>
int main()
{
    int i,a,b;
    
    while(scanf("%d",&a)!=EOF)
    {
        for (i=2;i<a;)
        {
            if (i==a)
            {
                printf("YSE\n");

            }
            else  if (i>a)
            {
                printf("NO\n");
            }
            else
            {
                i=i*2;
            }
            
        }
        
        
    }
}