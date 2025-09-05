#include<stdio.h>

long long int f(int d,int m);
int main()
{
    long long int m;
    
    int t;
    scanf("%d",&t);
    while(t--)
    {
        long long int n;
        int i;
        scanf("%lld",&m);
        
        for (i=1;i<=30;i++)
        {
            n = f(i,m);
        }
        printf("%lld\n",n);
    }

}

long long int f(int d,int m)
{
    
    if (d==1)
    {
        return 1;
    }
    if (d==2)
    {
        return m;
    }
    else return (f(d-1,m)+f(d-2,m)*2);
}