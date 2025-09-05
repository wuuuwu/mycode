#include <stdio.h>
#include <string.h>

int main()
{
    char ch[10][1000] = {0};
    int  T;
    scanf("%d", &T);
    while (T--)
    {
        int n, m;
        scanf("%d %d", &n, &m);
        getchar();
        for (int i = 0; i < n; ++i)
        {
            gets(ch[i]);
        }

        for (int j = 0; j < m; ++j)
        {
            int a, b, c;
            scanf("%c %d %d", &c, &a, &b);
            getchar();
            if (c == 67)
            {
                strcpy(ch[a - 1], ch[b - 1]);
            }
            else
            {

                strcat(ch[a - 1], ch[b - 1]);
            }
        }
        printf("%s\n", ch[0]);
    }
}

