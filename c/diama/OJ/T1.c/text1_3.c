#include<stdio.h>
int main()
{   
    int h,s,i,j;
    scanf("%d%d",&s ,&h );
    for(i = 0;i < s; i++)
        {
            for(j=0;j<h;j++)//先进行内循环在进行外循环，所以要注意赋值顺序
                {
                    if(i==0 || i == s-1 || j==0 || j== h-1)
                        printf("*");
                    else
                    printf(" ");
                }
                printf("\n");
            
        }  
    return 0;
}