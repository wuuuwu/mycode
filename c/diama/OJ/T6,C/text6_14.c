#include <stdio.h>

#define ROWS 4
#define COLS 4

void markChambers(char (*chambers)[ROWS], int numZombies, int (*zombies)[3]) {     /*定义一个函数markChambers，
用于将粽子放置在二维数组chambers中。
函数接受三个参数：chambers表示二维数组，numZombies表示粽子的数量，zombies表示一个二维数组，用于存储每一个粽子对应的位置和名称。*/
    for (int i = 0; i < ROWS; i++) {     //使用两个循环遍历二维数组chambers，使用字符'0'初始化每个元素。
        for (int j = 0; j < COLS; j++) {
            chambers[i][j] = '0';
        }
    }

    for (int i = 0; i < numZombies; i++) {      //使用一个循环遍历zombies数组，获取每一个粽子的位置和名称。
        int row = zombies[i][0];
        int col = zombies[i][1];
        char type = zombies[i][2];
        chambers[row][col] = type;        //将对应的位置设置为对应的粽子的名称。
    }
}

int main() {
    char chambers[ROWS][COLS];       //定义一个4x4的二维数组。
    int numZombies;              //定义一个变量numZombies，用于存储粽子的数量。
    scanf("%d", &numZombies);

    int zombies[numZombies][3];       //定义一个二维数组zombies，用于存储每一个粽子对应的位置和名称。
    for (int i = 0; i < numZombies; i++) {
        scanf("%d %d %c", &zombies[i][0], &zombies[i][1], &zombies[i][2]);   
    }

    markChambers(chambers, numZombies, zombies);   //调用函数markChambers，将粽子放置在二维数组chambers中。


    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%c ", chambers[i][j]);//打印矩阵的每一个元素。
        }
        printf("\n");
    }
    return 0;
}
