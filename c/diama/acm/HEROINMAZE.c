#include <stdio.h>
#include <stdbool.h>

#define MAX_ROWS 20
#define MAX_COLS 20

// 迷宫地图
char maze[MAX_ROWS][MAX_COLS];
// 标记是否访问过
bool visited[MAX_ROWS][MAX_COLS];
// 迷宫的行数和列数
int rows, cols;
// 公主能坚持的天数
int timeLimit;

// 深度优先搜索函数
bool dfs(int row, int col, int time) {
    // 检查是否越界或遇到墙壁
    if (row < 0 || row >= rows || col < 0 || col >= cols || maze[row][col] == '*') {
        return false;
    }
    // 检查是否已经访问过
    if (visited[row][col]) {
        return false;
    }
    // 标记当前位置为已访问
    visited[row][col] = true;
    // 检查是否找到公主
    if (maze[row][col] == 'P') {
        return time <= timeLimit;
    }
    // 向四个方向搜索
    if (dfs(row - 1, col, time + 1) || dfs(row + 1, col, time + 1) ||
        dfs(row, col - 1, time + 1) || dfs(row, col + 1, time + 1)) {
        return true;
    }
    // 回溯
    visited[row][col] = false;
    return false;
}

int main() {
    while (true) {
        scanf("%d %d %d", &rows, &cols, &timeLimit);
        if (rows == 0 && cols == 0 && timeLimit == 0) {
            break;
        }
        // 读取迷宫地图
        for (int i = 0; i < rows; i++) {
            scanf("%s", maze[i]);
        }
        // 初始化访问标记
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                visited[i][j] = false;
            }
        }
        // 找到Jesse的起始位置
        int startRow, startCol;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (maze[i][j] == 'S') {
                    startRow = i;
                    startCol = j;
                    break;
                }
            }
        }
        // 进行深度优先搜索
        if (dfs(startRow, startCol, 0)) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}