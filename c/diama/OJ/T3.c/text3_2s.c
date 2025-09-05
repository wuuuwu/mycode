#include <stdio.h>

int main() {
    int people1, people2, people3, people4;
    // 定义四个变量，分别表示四道题做出的人数
    int M;
    // 定义变量 M，表示单总给所有题设置的奖金
    int isAK;
    // 定义变量 isAK，表示 ydw 是否 AK（1 表示 AK，0 表示未 AK）
    int rank;
    // 定义变量 rank，表示 ydw 在比赛中的排名

    while (1) {
        scanf("%d %d %d %d %d %d %d", &people1, &people2, &people3, &people4, &M, &isAK, &rank);
        // 从标准输入读取七个数字，分别赋值给对应的变量
        if (people1 < 0 || people2 < 0 || people3 < 0 || people4 < 0 || M < 0 || rank < 0) {
            break;
        }
        // 如果有任何一个输入值为负数，则跳出循环，结束程序

        double totalPrize = 0;
        // 定义总奖金变量并初始化为 0

        if (people1 > 0) {
            totalPrize += (double)M / people1;
            // 如果第一道题有人做出，将该题奖金加到总奖金中
        }
        if (people2 > 0) {
            totalPrize += (double)M / people2;
            // 如果第二道题有人做出，将该题奖金加到总奖金中
        }
        if (people3 > 0) {
            totalPrize += (double)M / people3;
            // 如果第三道题有人做出，将该题奖金加到总奖金中
        }
        if (people4 > 0) {
            totalPrize += (double)M / people4;
            // 如果第四道题有人做出，将该题奖金加到总奖金中
        }

        if (isAK) {
            totalPrize += 5;
            // 如果 ydw AK，将 AK 奖金 5 加到总奖金中
        }

        if (rank == 1) {
            totalPrize += 5;
            // 如果 ydw 排名第一，将第一名奖金 5 加到总奖金中
        } else if (rank == 2) {
            totalPrize += 3;
            // 如果 ydw 排名第二，将第二名奖金 3 加到总奖金中
        } else if (rank == 3) {
            totalPrize += 1;
            // 如果 ydw 排名第三，将第三名奖金 1 加到总奖金中
        }

        printf("%.2lf\n", totalPrize);
        // 输出总奖金，保留两位小数
    }

     return 0;
}