#include<stdio.h>
int main()
{
    int T,q,z,a ,b,c,d,e,f,g,h,num;
    scanf("%d",&T);
    while (T--)
    {
        scanf("%d",&q);
        
        
        a = q / 100;//几张
        b = q %100;//剩余
        c = b / 50;//z
        d = b %50;//syq
        e = d /10;//z
        f = d %10;//syq
        g = f /5;//z
        h = f %5;

        num = a + c + e  + g+h;
        printf("%d\n",num);
    }
    

    return 0;
}