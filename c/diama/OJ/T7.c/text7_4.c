#include <stdio.h>

#define MAX_N 100
#define NUM_QUESTIONS 8

int main() {
    int n;
    scanf("%d", &n);

    int simplestContest = 0;
    int minDifficulty = 0x7FFFFFFF;  // 初始化为一个较大的值

    int a[100];  //如果有多个满足条件的比赛，存储比赛序号
    int contestInfo[MAX_N][NUM_QUESTIONS + 1];
        // 读取比赛信息，包括比赛序号和各题解出人数
    for(int i = 0; i < n; i++)
    {
        a[i] = 0;
    }
    for (int i = 0; i < n; i++) {
        
        for (int j = 0; j < NUM_QUESTIONS + 1; j++) {
            scanf("%d", &contestInfo[i][j]);
        }

        int isSimpler = 1;
        // 判断是否满足题号越小解出人数越多的条件
        for (int j = 1; j < NUM_QUESTIONS; j++) {
            if (contestInfo[i][j] < contestInfo[i][j + 1]) {
                isSimpler = 0;
                break;
            }
        }
        
        if (isSimpler) {
            a[i] = contestInfo[i][0];
        }
    }

    for(int i = 1; i < 9; i++)
    {
        for(int j = 0; j < n; j++)
        {
            int max = contestInfo[j][a[0]];
        }
    }

    // 输出满足条件的比赛序号
    for (int i = 0; i < n; i++) {
        
            printf("%d ", a[i]);
        
    }

    printf("%d\n", simplestContest);

    return 0;
}