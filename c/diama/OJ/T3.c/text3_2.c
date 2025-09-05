#include<stdio.h>
int main()
{
    int num1,num2,num3,num4;
    double M,a1,a2,a3,a4,Z;
    int AK;  //是否AK
    int p,t;  //排名
    while (scanf("%d%d%d%d%lf%d%d",&num1,&num2,&num3,&num4,&M,&AK,&p)!= EOF)
    {   
        if (num1 == 0) a1 = 0;
        else  a1 = M / (double)num1;
        if (num2 == 0) a2 = 0;
        else  a2 = M / (double)num2;
        if (num3 == 0) a3 = 0;
        else  a3 = M / (double)num3;
        if (num4 == 0) a4 = 0;
        else  a4 = M / (double)num4;
        if (AK == 1)
        {AK =5;}
        if (p == 1) t = 5;
        if (p == 2) t = 3;
        if (p == 3) t = 1;
        if (p > 3) t = 0;
        Z = a1 + a2 + a3 + a4 + AK + t;
        printf("%.2f\n",Z);
    }
    return 0;
}