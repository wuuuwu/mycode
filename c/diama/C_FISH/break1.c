#include <stdio.h>
int main()
{
    int ch;
    while ((ch = getchar()) != '\n')
    {
        if (ch== 'C')
        {
                continue;

        }
        putchar(ch);  //输出
    }
}