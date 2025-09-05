#include <stdio.h>
int main()
{
    int t; // t是测试次数，在样例中是4
    scanf("%d", &t);
    while (t--) {
    long long int n;
    int flag = 0;
    scanf("%lld", &n);
    if (n % 7 == 0 || n % 10 == 7 )  //
    {
        printf("pa\n");
        flag = 1;
    }
    long long int a = 10;
    if(flag==0)
    {
        for(int i=0;i<10;i++)
        {
            int ans = n/a;
            if(n/a==7  || ans % 10 == 7)
            {
                printf("pa\n");
                flag = 1;
                break;
            }
            else
            {
                a*=10;
            }
        }
    }
        
    if(flag==0)
    {
        printf("%lld\n",n);
    }
    }
return 0;
}
