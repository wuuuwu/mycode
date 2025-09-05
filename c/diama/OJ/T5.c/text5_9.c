#include <stdio.h>
#include <string.h>
int stremp(char *p1, char *p2);

char a[100];
char b[100];



int main()
{
    
    
    while(scanf("%s%s", a, b)!=EOF)
    {
        int result = stremp(a, b);
        printf("%d\n", result);
    }

    return 0;
}

int stremp(char *p1, char *p2)
{
    int alen = strlen(a);
    int blen = strlen(b);

    p1 = a;
    p2 = b;
    if (alen < blen)
    {
        alen = blen;

    }
    while (alen--)

    {
        
        if (*p1 > *p2)
        {
            return *p1 - *p2;
            break;
        }
        if (*p1 < *p2)
        {
            return *p1 - *p2;
            break;
        }
        p1++;
        p2++;
    }

    return 0;
}