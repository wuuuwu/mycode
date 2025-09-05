#include <stdio.h>

#define MAX_N 100
#define NUM_QUESTIONS 8

int main() {
    int n;
    scanf("%d", &n);

    int simplestContest = 0;
    int minDifficulty = 0x7FFFFFFF;  // 初始化为一个较大的值

    for (int i = 0; i < n; i++) {
        int contestInfo[MAX_N][NUM_QUESTIONS + 1];
        // 读取比赛信息，包括比赛序号和各题解出人数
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
            int currentSolveCounts[NUM_QUESTIONS];
            // 复制当前比赛的各题解出人数
            for (int j = 1; j <= NUM_QUESTIONS; j++) {
                currentSolveCounts[j - 1] = contestInfo[i][j];
            }

            if (minDifficulty == 0x7FFFFFFF) {
                // 如果是第一次找到满足条件的比赛，直接赋值
                minDifficulty = 0;
                for (int j = 0; j < NUM_QUESTIONS; j++) {
                    minDifficulty += currentSolveCounts[j];
                }
                simplestContest = contestInfo[i][0];
            } else {
                // 比较当前满足条件的比赛与已记录的最简单比赛
                int currentDifficulty = 0;
                for (int j = 0; j < NUM_QUESTIONS; j++) {
                    currentDifficulty += currentSolveCounts[j];
                }

                if (currentDifficulty < minDifficulty) {
                    // 如果当前比赛总解出人数更少，更新最简单比赛信息
                    minDifficulty = currentDifficulty;
                    simplestContest = contestInfo[i][0];
                } else if (currentDifficulty == minDifficulty) {
                    // 如果总解出人数相同，逐题比较
                    int isSame = 1;
                    for (int j = 0; j < NUM_QUESTIONS; j++) {
                        if (currentSolveCounts[j] < minDifficulty) {
                            simplestContest = contestInfo[i][0];
                            break;
                        } else if (currentSolveCounts[j] > minDifficulty) {
                            break;
                        }
                    }
                }
            }
        }
    }

    printf("%d\n", simplestContest);

    return 0;
}