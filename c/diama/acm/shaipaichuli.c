#include <stdio.h>
int main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {
        int a[n];
        for (int i = 0; i < n; i++)
        {
            scanf("%d",&a[i]);
        }
        int max = a[0];
        for (int i = 0; i < n; i++)
        {
            if (a[i]>max)
            {
                max = a[i];
            }
        }
    int b[n];   //用来存放不重复的数
    int j=0;
    

    }
}