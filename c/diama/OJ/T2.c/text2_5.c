#include <stdio.h>
int main()
{
    
    int T,a,b;
    scanf("%d",&T);
    while(T--)
    {
        scanf("%d",&a);
        b = a%3;
        if(b == 1)
        {
            printf("showshowshow\n");
        }
        else
        {
            printf("forever love\n");
        }
    }
}