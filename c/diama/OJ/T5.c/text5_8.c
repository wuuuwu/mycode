#include <stdio.h>
const char* fun0(int x)
    {
        if (x == 1)
        return ("这是1号函数的打印输出。");
    }
const char* fun1(int x)
    {
        if (x == 2)
        return ("这是2号函数的打印输出。");
    }
const char* fun2(int x)
    {
        if (x == 3)
        return ("这是3号函数的打印输出。");
    }
int main()
{
    const char*(*ptr[3])(int)={fun0,fun1,fun2};
    int n;
    while (scanf("%d",&n)!=EOF)
    {
        printf("%s\n",(*ptr[n-1])(n));
    }
}

