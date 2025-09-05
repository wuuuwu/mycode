#include<stdio.h>
int main()
{
    int i , n=0;
    for (i=1;i<=100;i++)
    {
        if(i%2==0)
        {
            n=n+i;
        }
    }
    printf("%d\n",n);
    return 0;
}