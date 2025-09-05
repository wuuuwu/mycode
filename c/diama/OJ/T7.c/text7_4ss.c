#include <stdio.h>
#include <stdlib.h>


// 定义结构体来存储每场比赛的信息
typedef struct {
    int matchNumber;
    int problemSolved[8];
} Match;

// 函数声明
int findEasiestMatch(Match matches[], int n);

int main() {
    int n;
    scanf("%d", &n);

    // 定义结构体数组来存储比赛信息
    Match matches[n];

    // 读取每场比赛的信息
    for (int i = 0; i < n; i++) {
        scanf("%d", &matches[i].matchNumber);
        for (int j = 0; j < 8; j++) {
            scanf("%d", &matches[i].problemSolved[j]);
        }
    }

    // 找到难度分配最简单的比赛序号并输出
    int easiestMatch = findEasiestMatch(matches, n);
    printf("%d\n", easiestMatch);

    return 0;
}

// 函数定义，用于找到难度分配最简单的比赛序号
int findEasiestMatch(Match matches[], int n) {
    int easiestMatchIndex = 0;

    // 遍历所有比赛
    for (int i = 1; i < n; i++) {
        int isEasier = 1;

        // 比较每场比赛的每一题的解题人数
        for (int j = 0; j < 8; j++) {
            if (matches[i].problemSolved[j] < matches[easiestMatchIndex].problemSolved[j]) {
                isEasier = 0;
                break;
            }
        }

        // 如果当前比赛更简单，更新最简单比赛的索引
        if (isEasier) {
            easiestMatchIndex = i;
        }
    }

    // 返回最简单比赛的序号
    return matches[easiestMatchIndex].matchNumber;
}