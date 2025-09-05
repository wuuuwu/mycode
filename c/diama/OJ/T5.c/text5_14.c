#include<stdio.h>

int main()
{
    int n;  //n个数字
    
    
    while(scanf("%d",&n)!=EOF)
    {   
        int a[n];
        int x = n/2;
        
        for (int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
        for (int i=0;i<x;i++)
        {
            int temp = a[i];
            a[i] = a[n-i-1];
            a[n-i-1] = temp;
        }
         for (int i=0;i<n;i++)
        {
            printf("%d ",a[i]);
        }
        printf("\n");
    
    }
    return 0;
}