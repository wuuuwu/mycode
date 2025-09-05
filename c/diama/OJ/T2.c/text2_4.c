#include<stdio.h>
int main()
{
    int T,a,b;
    double c;

    scanf("%d",&T);
    while (T--)
    {
        scanf("%d %d",&a,&b);
        c=(double)a/b;
        printf("%.2f\n",c);
        


    }
    return 0;
}