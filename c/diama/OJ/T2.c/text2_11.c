#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    double o,p,q;
    o = a + b;
    p = a - b;
    q = o / 2;
    printf("%.2f\n%.2f\n%.2f\n",o,p,q);
}