#include<stdio.h> //有问题，注释的才是对的。
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,k;
        scanf("%d %d",&n,&k);
        int a[n];
        for(int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
            if (a[i]==k)
            {
                printf("%d\n",i+1);
                //if (i==n-1)
                break;
            }
        }
    }

    return 0;
}
/*#include <stdio.h>

int main()
{
    int T;
    scanf("%d", &T);

    while (T--)
    {
        int n, k, num, position;
        scanf("%d %d", &n, &k);

        for (int i = 1; i <= n; i++)
        {
            scanf("%d", &num);
            if (num == k)
            {
                position = i;
            }
        }

        printf("%d\n", position);
    }

    return 0;
}
*/