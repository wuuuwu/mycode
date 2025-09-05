#include<stdio.h>
int main()
{
    int T = 0,n = 0,r1 = 0;
    scanf("%d",&T);
    while(T--)
    {scanf("%d",&n);
        if ((n % 4 == 0 && n % 100!= 0) || n % 400 == 0)    //闰年
        {
            r1=29;
        }
        else r1=28;
    printf("%d\n",r1);
    }
    return 0;
}

/*#include<stdio.h>
int isLeap(int x)
{
    if ((x % 4 == 0 && x % 100!= 0) || x % 400 == 0)    //闰年
        {
            return  29;
        }
        else {
            return  28;
        }
}
int main()
{
int t;
scanf("%d",&t);
while(t--)
{
int n;
scanf("%d",&n);
printf("%d\n",isLeap(n));
}
return 0;
}*/