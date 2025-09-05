#include<stdio.h>  //计算数列1 - 1/3 + 1/5 - 1/7 + 1/9 - 1/11 + …的前n项之和。
int main()
{
    int i , n ,b;
   
    
    while(scanf("%d",&n)!=EOF)

    {
         double z = 0,a, c,d;
        a = 1.0;
        b = 1;
        d = 0;
        for (i=0;i<n;i++)
        {
            d = 1.0 / a;//分数
            c = d*b;//正负
            a+=2;
            b = b * -1;//改变下一循环的正负
            z = z + c;
        }
        printf("%.5f\n",z);
    }
    return 0;
}