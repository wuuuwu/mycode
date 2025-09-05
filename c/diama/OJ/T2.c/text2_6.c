#include <stdio.h>
int main()
{
    int T, a;
    scanf("%d", &T);
    while (T--)
    {
        scanf("%d", &a);
        printf("%o", a);
    }
    return 0;
}