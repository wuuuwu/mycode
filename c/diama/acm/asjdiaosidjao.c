#include<stdio.h>
int main()
{
    int n;
    
    while(scanf("%d",&n)!=EOF)
    {
        if (n==0) break;
        int a[n];
        for (int i = 0; i<n;i++)
        {
            scanf("%d",&a[i]);
        }
        
        for (int i = 0;i<n;i++)
        {
            for(int j = 0; j < n;j++)
            {
                if (a[i] < a[j])
                {
                    int temp;
                    temp = a[i];
                    a[i] = a[j];
                    a[j] = temp;
                }
            }
        }
            
            int x = n;
            int c[x];
            
            for (int i = 0;i<n;i++)
            {
                
                if (a[i]!=a[i+1])
                {
                    for (int j = i;j<x;j++)
                    {
                        c[j] = a[i];
                    }
                }
                else{
                    x--;
                }
            }
            printf("%d\n",x);

            for(int i = 0;i<x;i++)
            {
                printf("%d ",c[i]);
            }
            printf("\n");

    }
        
}
