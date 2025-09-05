#include <stdio.h>
int main()
{
    int n;
    while (scanf("%d",&n)!=EOF)
    {
        int sum = 0 ;
        int a;
        for (int i = 1; i <= n; i++)
        {
            scanf("%d",&a);
            if (a%2!=0)
            {
                sum += a;
            }
        
        }
        printf("%d\n",sum);

    } 
    return 0;

}