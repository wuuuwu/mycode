#include <stdio.h>  //利用二维数组实现数字间的比较
#include <string.h>
int main()
{
    int n, len, f = 0;
    char s[30][30];
    char c;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)//输入n个字符串
    {
        scanf("%s", s[i]);
    }
    len = strlen(s[0]);   //第一个字符串的长度
    int i;
    for (i = 0; i < len; i++)
    {
        if (f)
        {
            break;
        }
        c = s[0][i];  //第一个字符串的每一个字符遍历
        for (int j = 1; j < n; j++)
        {
            if (c != s[j][i])     //与接下来的字符串的每一个字符比较
            {
                f = 1;
                break;
            }
        }
    }
    if (f == 0)
    {
        i += 1;
    }
    printf("%d\n", i - 1);
    return 0;
}
