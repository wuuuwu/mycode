#include<stdio.h>
int main()
{
    int max (int x,int y);
    int a,b,c;
    scanf("%d,%d",&a,&b);     //两个%d之间如果没有逗号，那么在终端输入的时候就用空格断开，如果有逗号，终端输入就要用逗号隔开
    c = max (a,b);
    printf("较大值等于%d\n",c);
    
    return 0;
}


int max(int x,int y)           //定义的函数在main外面
    {
    int z;
    if (x > y) z=x;
    else z=y; 
    return(z);
    }