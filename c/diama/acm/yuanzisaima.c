#include <stdio.h>
int main()
{
    int n;
    while ((scanf("%d",&n)) && (n!=0))
    {
        int a[n],b[n];
        for(int i = 0; i < n; i++)
        {
            scanf("%d",&a[i]);
        }
        for(int i = 0; i < n; i++)
        {
            scanf("%d",&b[i]);
        }
        int sum = 0;
        for(int i = 0; i < n; i++)
        {
            if(a[i]> b[i])
            {
                sum++;
            }
            if (a[i]< b[i])
            {
                sum--;
            
            }
        }
        if(sum > 0){
                printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}