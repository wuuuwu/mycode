#include <stdio.h>
int main()
{
    int n;
    while (scanf("%d", &n), n) { // n是矩阵的大小，当n为0的时候，该循环结束
    int a[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {    // paixu
        for ( int j = 0; j < n; j++)
        {
            int min = a[i][0];
            for(int k=0;k<n;k++)
                for (int l=0;l<n;l++)
                {
                    if(a[i][k]<a[i][l])
                    {
                        int temp = a[i][k];
                        a[i][k] = a[i][l];
                        a[i][l] = temp;
                    }
                }
        }        
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    
    }
    return 0;
}