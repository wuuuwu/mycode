#include<stdio.h>
int main()
{
    int i,a,d;
    double e, b, c;
    while(scanf("%d",&a)!=EOF)
    {   
        e = (double)a;
        b = e;
        c = e;
        
         while (b>1.000000)
         {
            b = e / 2.000000;
         }
         while (c>1.000000)
         {
            c = e /2.000000;
         }
         printf("%f %f",b,c);

         
        
        
        if(b==1.000000 || c==1.000000)
        {
            printf("YSE\n");
        }
        else
        {
            printf("NO\n");
        }
       printf("%f %f",b,c);


    }

    return 0;
}