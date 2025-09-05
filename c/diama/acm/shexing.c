#include<stdio.h>
int main()
{
    int n;
    
    while(scanf("%d",&n)!=EOF)
    {
        if (n==0) return 0;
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
                int l=1;
                for (;l<=n;l++)
                {
                    if (a[i]!=a[i+l])  //
                    {
                        for (int j = i;j<x;j++)
                        {
                            int k=0;
                            c[j] = a[i];
                            k++;
                        }
                    }
                    else{
                        x--;
                    }
                }
            }
            printf("%d\n",x);

            for(int i = 0;i<x-1;i++)
            {
                printf("%d ",c[i]);
            }
            printf("%d",c[x-1]);

            printf("\n");

    }
        
}