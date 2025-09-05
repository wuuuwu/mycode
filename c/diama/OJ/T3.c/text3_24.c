#include<stdio.h>
int main()
{
    int i,j,k,n;
    scanf("%d",&n);
    for (i=1;i<1000000;i++)
    {   

            k = n % 2;
            if (k==0) n=n/2;
            else n = n * 3 + 1;
            if (n==1) break;

    }
    printf("%d\n",i);

}
