#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

// 深度优先搜索函数
void dfs(int n, int current, int moveIndex, const vector<pair<int, char>> &moves, set<int> &possiblePlayers)
{
    if (moveIndex == moves.size())
    {
        possiblePlayers.insert(current);
        return;
    }

    int distance = moves[moveIndex].first;
    char direction = moves[moveIndex].second;

    if (direction == '0')
    {
        int newPos = (current + distance - 1) % n + 1;
        dfs(n, newPos, moveIndex + 1, moves, possiblePlayers);
    }
    else if (direction == '1')
    {
        int newPos = (current - distance - 1 + n) % n + 1;
        dfs(n, newPos, moveIndex + 1, moves, possiblePlayers);
    }
    else
    {
        int clockwisePos = (current + distance - 1) % n + 1;
        int counterClockwisePos = (current - distance - 1 + n) % n + 1;
        dfs(n, clockwisePos, moveIndex + 1, moves, possiblePlayers);
        dfs(n, counterClockwisePos, moveIndex + 1, moves, possiblePlayers);
    }
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, m, x;
        cin >> n >> m >> x;

        vector<pair<int, char>> moves(m);
        for (int i = 0; i < m; ++i)
        {
            cin >> moves[i].first >> moves[i].second;
        }

        set<int> possiblePlayers;
        dfs(n, x, 0, moves, possiblePlayers);

        cout << possiblePlayers.size() << endl;
        for (int player : possiblePlayers)
        {
            cout << player << " ";
        }
        cout << endl;
    }

    return 0;
}