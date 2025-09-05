#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int random_number;

    // 使用当前时间作为随机数生成器的种子
    srand(time(NULL));

    // 生成一个0到9之间的随机数
    random_number = rand() % 10;

    printf("%d\n", random_number);

    return 0;
}