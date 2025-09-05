#include<stdio.h>
int main()
{   int min(int x,int y);
    int max(int x,int y);

    int n,a,b,c,t,sum;
    double avg;
    b=-100000000;
    c=100000000;
    sum=0;
    avg=0;

    scanf("%d",&n);  
    t = n;
    while(n--)     // 循环n次,在循环的同时，n的值会减1，直到n的值为0时，循环结束，所以n在不断被赋值最后变成0

    {
        scanf("%d",&a); 
        b =  max(a,b);  // 取大
        c =  min(a,c);     // 取小
        sum += a;
    }
    avg = sum/(double)t;    // 求平均值
    printf("%d %d %.1f\n",b,c,avg);
    return 0;
}

int max(int x,int y)           //取大
    {
    int z;
    if (x > y) z=x;
    else z=y; 
    return(z);
    }

int min(int x,int y)           //取小
    {
    int z;
    if (x < y) z=x;
    else z=y;
    return(z);
    }