#include <stdio.h>
int main()
{
    int a[4][4];
    int i, j;
    for (i = 0; i < 4; i++)  //读取4*4的数组
    {
        for (j = 0; j < 4; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    int min = a[0][0];
    int s,b;
    for (i = 0; i < 4; i++)  //读取4*4的数组
    {
        for (j = 0; j < 4; j++)
        {
            if (a[i][j] < min)
            {
                min = a[i][j];
                s = i, b = j;
            }
        }
    }
    printf("%d %d\n", s , b);

    return 0;
}