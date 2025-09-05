#include <stdio.h>
int main()
{
    char a, b, c, d, e;

    scanf("%c %c %c %c %c", &a, &b, &c, &d, &e);
    int n = a + b + c + d + e - 64 * 5; //%c没有空格下面也不要有
    printf("%d\n", n);
    return 0;
}

// 这串的重点是将字符形式如'a'来计算的时候会自动转化为ASCII表对应的数值。