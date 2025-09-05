#include <stdio.h>
int main()
{
    int a[5][5];
    int chushi = 50;
    int i, j;
    int duijiaoxianzhihe = 0;
    for (i = 0; i < 5; i++)  //读取5*5的数组
    {
        for (j = 0; j < 5; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    duijiaoxianzhihe = a[0][0] + a[1][1] + a[2][2] + a[3][3] + a[4][4] + a[0][4] + a[1][3] + a[3][1] + a[4][0];
    int lianpihoudu;
    lianpihoudu = duijiaoxianzhihe + chushi;
    printf("%d\n", lianpihoudu);
    if (lianpihoudu > 100){
    printf("wo de tian!");}
    else{
    printf("make monkey!");}
    return 0;
}
