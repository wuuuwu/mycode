#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    char a[3];
    scanf("%s", str);
    int len = strlen(str);
    for (int i = len - 4; i < len ; i++)
    {
        a[i - len + 4] = str[i];
    }
    char x[3] = {'d', 'o', 'c'};
    char y[3] = {'x', 'l', 's'};
    char z[3] = {'p', 'p', 't'};
    for (int i = 0; i < 3; i++)
    {
        if (a[i] == x[i])
        {
            printf("Word");

        }
        else if (a[i] == y[i])
        {
            printf("Excel");

        }
        else if (a[i] == z[i])
        {
            printf("PowerPoint");

        }
    }
    return 0;
}