#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    char a[100000];
    scanf("%s", a);
    scanf("%d", &n);
    int len = strlen(a);
    for (int i = n; i < len ; i++)
    {
        printf("%c", a[i]);
    }
    return 0;
}
