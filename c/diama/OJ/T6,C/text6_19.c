#include <stdio.h>
#include <string.h>

int main()
{
    char a[20][20] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    int T;
    scanf("%d", &T);
    getchar();
    for (int i = 0; i < T; ++i)
    {
        char b[20];
        gets(b);
        int c;
        c = strlen(b);
        for (int j = 0; j < c; ++j)
        {
            if (b[j] != ' ')
            {
                printf("%s", a[(b[j] - '0')]);
                if (j < c - 1)
                {
                    printf(" ");
                }
            }
        }
        printf("\n");
    }
    return 0;
}
