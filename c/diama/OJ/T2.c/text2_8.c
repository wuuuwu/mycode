#include<stdio.h>
int main()
{
    int T,i,a,b,c,d,e, f,g,h;
    int o,p,m,n;
    scanf("%d",&T);
    while(T--)
    {
        scanf("%d",&a);
        b = a % 10;
        c = a - b;
        d = c % 100;
        e = c - d ;
        f = e % 1000;
        g = e - f;
        h = g % 10000;

        o = d/10;
        p = f/100;
        m = h/1000;

        i =b *1000 +o*100 + p*10 +m;
        printf("%d\n",i);
    }


}