#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int a, b;

    // 读取许仙的初始位置
    scanf("%d", &a);

    // 读取白娘子的初始位置
    scanf("%d", &b);

    int xianghuidian = round((a+b)/2);
    int dxuxian = abs(a-xianghuidian);
    int dbainianzi = abs(b-xianghuidian);
    int plxuxian=(dxuxian+1)*dxuxian/2;
    int plbainianzi=(dbainianzi+1)*dbainianzi/2;

    printf("%d\n",plxuxian+plbainianzi);

    return 0;
}