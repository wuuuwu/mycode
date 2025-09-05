#include<stdio.h>
int main()
{
    int i,j;
    for (i=1;i<=9;i++)  // 控制行数

    {
        for (j=1;j<=i;j++)   // 控制列数
        {
            printf("%d*%d=%d",i,j,i*j);
            if (j<i)
            printf(" ");

        }

        printf("\n");
    }
    return 0;
}