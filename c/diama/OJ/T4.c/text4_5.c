#include<stdio.h>
int gcd(int x,int y);
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,m;
        scanf("%d %d",&n,&m);
        printf("%d ",gcd(n,m));
    }
    return 0;
}
int gcd(int x,int y)
{
    if(x%y==0)
    return y;
    else
    return gcd(y,x%y);
}