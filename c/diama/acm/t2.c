#include<stdio.h>
int main()
{
    int n,sum,m,i;
    
    while (scanf("%d", &n),n)   //?
    {
        sum = 0;                    //sum在while里面和在外面有什么区别？
        for(i = 0;i < n; i++)
        {   
            scanf("%d",&m);        
            sum=sum + m;       
        }
        printf("%d\n",sum);
    }
    return 0;
}