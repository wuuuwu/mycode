#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct biao
{
    long long int a;
    char b[21];
};




int main()
{
    int t,n;
    

    scanf("%d %d",&t,&n);
    struct biao x[t];
    for(int i = 0; i < t; i++)
    {
        scanf("%lld %s",&x[i].a,x[i].b);
    }


    int y[n];
    for(int i = 0; i < n; i++)
    {
        scanf("%d",&y[i]);
    }
    for(int i = 0; i < n; i++)
    {
        if(i < n - 1)
        {
            
        }
        if(i == n - 1)
        {
            
            }

            for(int j = 0; j < t; j++)
            {
                if(y[i] == x[j].a)
                {
                    if(i < n - 1)
                {
                    printf("%s ",x[j].b);
                }
                if(i == n - 1)
                {
                    printf("%s\n",x[j].b);
                    }
                    
                }
            }
        
    }
    return 0;


}