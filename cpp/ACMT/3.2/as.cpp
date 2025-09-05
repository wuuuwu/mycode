#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <algorithm>

using namespace std;

// 定义座位优先级
const vector<string> seatPriorities = {"DF", "CG", "AI", "E", "BH"};

// 检查座位是否为空
bool isEmpty(const vector<string> &layout, int row, int col)
{
    return layout[row][col] == '-';
}

// 计算某一排的空座位数量
int countEmptySeats(const vector<string> &layout, int row)
{
    int count = 0;
    for (char c : layout[row])
    {
        if (c == '-')
        {
            count++;
        }
    }
    return count;
}

// 计算某一排到最近出口排的距离
int distanceToExit(int row, int r)
{
    vector<int> exitRows = {1, r / 2 + 2, r + 3};
    int minDist = 1e9;
    for (int exitRow : exitRows)
    {
        minDist = min(minDist, abs(row - exitRow));
    }
    return minDist;
}

// 计算飞机左右两侧的空座位数量
pair<int, int> countEmptySeatsLeftRight(const vector<string> &layout)
{
    int left = 0, right = 0;
    for (const string &row : layout)
    {
        for (int i = 0; i < 4; i++)
        {
            if (row[i] == '-')
            {
                left++;
            }
        }
        for (int i = 6; i < 10; i++)
        {
            if (row[i] == '-')
            {
                right++;
            }
        }
    }
    return {left, right};
}

// 分配座位
void assignSeat(vector<string> &layout, int r, char passenger)
{
    int bestRow = -1, bestCol = -1;
    int maxEmptySeats = -1;
    int minDistToExit = 1e9;

    // 步骤1：检查紧急出口排后面的排
    vector<int> exitRows = {1, r / 2 + 2, r + 3};
    bool foundAfterExit = false;
    for (int exitRow : exitRows)
    {
        if (exitRow + 1 < layout.size())
        {
            int emptySeats = countEmptySeats(layout, exitRow + 1);
            if (emptySeats > 0)
            {
                foundAfterExit = true;
                bestRow = exitRow + 1;
                break;
            }
        }
    }

    if (!foundAfterExit)
    {
        // 步骤2：选择空座位最多且离出口排最近的排
        for (int i = 0; i < layout.size(); i++)
        {
            if (i == 0 || i == r / 2 + 1 || i == r + 2)
                continue; // 跳过出口排
            int emptySeats = countEmptySeats(layout, i);
            int distToExit = distanceToExit(i, r);
            if (emptySeats > maxEmptySeats || (emptySeats == maxEmptySeats && distToExit < minDistToExit) ||
                (emptySeats == maxEmptySeats && distToExit == minDistToExit && i < bestRow))
            {
                maxEmptySeats = emptySeats;
                minDistToExit = distToExit;
                bestRow = i;
            }
        }
    }

    // 步骤3：选择优先级最高的座位
    for (const string &priorityGroup : seatPriorities)
    {
        bool found = false;
        for (char seat : priorityGroup)
        {
            int col;
            if (seat == 'A')
                col = 0;
            else if (seat == 'B')
                col = 1;
            else if (seat == 'C')
                col = 2;
            else if (seat == 'D')
                col = 4;
            else if (seat == 'E')
                col = 5;
            else if (seat == 'F')
                col = 6;
            else if (seat == 'G')
                col = 8;
            else if (seat == 'H')
                col = 9;
            else if (seat == 'I')
                col = 10;

            if (isEmpty(layout, bestRow, col))
            {
                bestCol = col;
                found = true;
                break;
            }
        }
        if (found)
            break;
    }

    // 处理优先级相同的情况，考虑飞机左右平衡
    if (bestCol == -1)
    {
        auto [leftEmpty, rightEmpty] = countEmptySeatsLeftRight(layout);
        for (int col = 0; col < layout[bestRow].size(); col++)
        {
            if (isEmpty(layout, bestRow, col))
            {
                if ((col < 4 && leftEmpty >= rightEmpty) || (col >= 6 && rightEmpty > leftEmpty))
                {
                    bestCol = col;
                    break;
                }
            }
        }
    }

    // 分配座位
    layout[bestRow][bestCol] = passenger;
}

int main()
{
    int r, n;
    cin >> r >> n;
    vector<string> layout(r + 3);
    for (int i = 0; i < r + 3; i++)
    {
        cin >> layout[i];
    }

    // 为每位乘客分配座位
    for (int i = 0; i < n; i++)
    {
        char passenger = 'a' + i;
        assignSeat(layout, r, passenger);
    }

    // 输出最终布局
    for (const string &row : layout)
    {
        cout << row << endl;
    }

    return 0;
}