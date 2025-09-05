#include <stdio.h>
int main()
{
    int n;
    while (scanf("%d",&n)!=EOF)
    {
        int a,sum,pfh;
        sum = 0;
        pfh = 0;
        double dsh=0.0;

       for (int i = 1; i <= n; i++)
       {
            //int a;
           scanf("%d",&a);
           if (a%2==0)
           {
               sum += a;
               pfh += a*a;
               dsh += 1.0/(double)a;    //强制类型转换时，需要在除数前加上(double)，而不是再次声明这是一个double变量
           }
           
       }
       printf("%d",sum);
       putchar(' ');
       printf("%d",pfh);
       putchar(' ');
       printf("%.2f\n",dsh);

    }
    return 0;
}