#include<stdio.h>
#include<string.h>
int main()
{
    int i,b,c,d;
    char a[6];
    char j[6]="False";
    while (scanf("%d",&i)!=EOF)//题干出现：输入包含多组数据。因为不知道会输入几组
    {
        int m = 0;
        while(i--)
        {
            scanf("%s",&a);
            
            if(strcmp(a,j)==0 )  //判断两个字符串是否相等
            {
                m=m+0;
            }
            else
            {
                m=m+1;
            }   
        }   
        printf("%d\n",m);
    }
    return 0;
}