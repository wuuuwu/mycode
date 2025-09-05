#include <stdio.h>
#define AVG 10
int main ()
{
    int i, sum = 0;
    int a[AVG];

    for  (; i < 10; i++)
    {
        printf("请输入下一个人的成绩");
        scanf("%d",&a[i]);
        sum += a[i];

    }
    
    printf("平均分是%.2f\n", (float)sum /AVG);




    return 0;
}