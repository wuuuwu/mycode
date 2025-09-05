#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n,k;
        int a[n];
        scanf("%d%d",&n,&k);
        for(int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
        for ( int x = 0; x < n; x++)
        {
            if (a[x]==k)
            {
                printf("madan");
                break;
            }
            if (x==n-1)
            {
                if (a[x]!=k)
                {
                    printf("why am I so diao");
                }
            }
        }
        

    }

    return 0;

}