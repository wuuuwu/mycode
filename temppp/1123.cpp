#include <iostream>
#include <vector>
using namespace std;

// 棋盘大小 n*n
int n;
// 要摆放的棋子数
int k;
// 存储棋盘状态，其中 '#' 表示棋盘区域，'.' 表示空白区域
vector<string> board;
// 记录每一列是否已经放置了棋子，初始化为 false
vector<bool> cols;
// 记录可行的摆放方案数
int count = 0;

// 回溯函数
// row: 当前处理的行
// placed: 已经放置的棋子数
void backtrack(int row, int placed)
{
    // 如果已经放置了 k 个棋子，说明找到了一种可行方案，方案数加 1
    if (placed == k)
    {
        count++;
        return;
    }
    // 如果已经处理完所有行，直接返回
    if (row == n)
    {
        return;
    }
    // 遍历当前行的每一列
    for (int col = 0; col < n; col++)
    {
        // 如果当前位置是棋盘区域且该列未被占用
        if (board[row][col] == '#' && !cols[col])
        {
            // 标记该列已被占用
            cols[col] = true;
            // 递归处理下一行，同时已放置棋子数加 1
            backtrack(row + 1, placed + 1);
            // 回溯，撤销该列已被占用的标记
            cols[col] = false;
        }
    }
    // 不放置棋子，直接递归处理下一行
    backtrack(row + 1, placed);
}

int main()
{
    while (true)
    {
        // 读取棋盘大小 n 和要摆放的棋子数 k
        cin >> n >> k;
        // 如果输入为 -1 -1，结束输入
        if (n == -1 && k == -1)
        {
            break;
        }
        // 调整 board 大小以存储棋盘状态
        board.resize(n);
        // 调整 cols 大小，初始化为 false
        cols.resize(n, false);
        // 重置方案数为 0
        count = 0;
        // 读取棋盘的每一行状态
        for (int i = 0; i < n; i++)
        {
            cin >> board[i];
        }
        // 从第 0 行开始进行回溯搜索
        backtrack(0, 0);
        // 输出可行的摆放方案数
        cout << count << endl;
    }
    return 0;
}