#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d", &t);
    getchar();
    while (t--)
    {
        char s1[25];
        gets(s1);
        char s2[1010];
        gets(s2);

        int a;
        int b;
        b = strlen(s1);      //名字
        a = strlen(s2);      //句子
        for (int i = 0; i < a; i++)
        {
            int ret = 0;
            int k = 0;
            for (int j = i; j < i + b; j++)
            {
                if (s2[j] != s1[k])     //判断是否相等
                {
                    ret = 1;
                    break;
                }
                k++;
            }
            if (ret == 0)
            {
                printf("doctorZ");
                i = i + b - 1;
            }
            else
            {
                printf("%c", s2[i]);
            }
        }
        printf("\n");
    }

    return 0;
}
