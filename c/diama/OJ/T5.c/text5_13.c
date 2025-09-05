#include<stdio.h>
#include<string.h>
int main()
{
    int a[3][3];
    int i,j;
    while(scanf("%d",&a[0][0])!=EOF)
    {   for (int i=1;i<3;i++)
        {
            scanf("%d",&a[0][i]);
        }
        for (i=1;i<3;i++)//输入数组
        {
            for (j=0;j<3;j++)
            {
                scanf("%d",&a[i][j]);
            }
        }
        int *p = *(a+0)+1;
        int *r = *(a+1)+0;

        int *q = *(a+0)+2;
        int *t = *(a+2)+0;

        int *s = *(a+1)+2;
        int *u = *(a+2)+1;

        // 定义一个临时变量来交换元素!!  !!  !  !!  !!
        int b[3];
        int *temp = b;

        // 交换元素
        *temp = *p;
        *p = *r;
        *r = *temp;

        *temp = *q;
        *q = *t;
        *t = *temp;

        *temp = *s;
        *s = *u;
        *u = *temp;

        for (i=0;i<3;i++)//输出数组
        {
            for (j=0;j<3;j++)
            {
                printf("%d ",a[i][j]);
            }
            printf("\n");
        }
        printf("\n");
    }
        return 0;
}