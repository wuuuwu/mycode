#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 20

// 处理单个样例的函数
void processCase(int n, int field[MAX_SIZE][MAX_SIZE]) {
    int firstAppeared[MAX_SIZE * MAX_SIZE];
    for (int i = 0; i < MAX_SIZE * MAX_SIZE; ++i) {
        firstAppeared[i] = -1;
    }

    // 标记每种作物第一次出现的位置
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            int num = field[i][j];
            if (firstAppeared[num] == -1) {
                firstAppeared[num] = i * n + j;
            }
        }
    }

    // 根据第一次出现的位置标记要拔掉的作物
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            int num = field[i][j];
            if (i * n + j!= firstAppeared[num]) {
                field[i][j] = -1;
            }
        }
    }

    // 输出处理后的田地矩阵
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (field[i][j] == -1) {
                printf("X ");
            } else {
                printf("%d ", field[i][j]);
            }
        }
        printf("\n");
    }
    printf("\n");
}

int main() {
    int T;
    scanf("%d", &T);

    for (int t = 0; t < T; ++t) {
        int n;
        scanf("%d", &n);

        int field[MAX_SIZE][MAX_SIZE];

        if (n == 0) {
            printf("\n");
            continue;
        }

        // 读取田地矩阵
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                scanf("%d", &field[i][j]);
            }
        }

        processCase(n, field);
    }

    return 0;
}