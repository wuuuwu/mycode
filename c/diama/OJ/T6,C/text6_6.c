#include<stdio.h>
int main()
{
    int n ;
    
    while(scanf("%d",&n)!=EOF)
    {
        int sum = 0;
        float average = 0;
        int jinyu[n];
        for (int i = 0; i < n; i++)
        {
            scanf("%d",&jinyu[i]);
        }
        for (int i = 0; i < n; i++)
        {
            sum = sum + jinyu[i];
        }
        average = (float)sum / n;
        printf("%.2f\n",average);
    }
    return 0;
}