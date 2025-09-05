#include<stdio.h>
int main()
{
    int a[10];
    int b[10];
    int sum1 = 0,sum2 = 0;
    for (int i = 0; i < 10; i++)
    {scanf("%d",&a[i]);
    sum1 = sum1 + a[i];}

    for (int i = 0; i < 10; i++)
    {scanf("%d",&b[i]);
    sum2 = sum2 + b[i];}
    if (sum1>=sum2)
    {printf("why am i so diao?");}
    else {printf("cjc died!");}
    return 0;
}