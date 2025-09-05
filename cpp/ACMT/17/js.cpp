#include <iostream>
#include <vector>
#include <queue>

using namespace std;

const int dx[] = {0, 1, 0, -1};
const int dy[] = {1, 0, -1, 0};

int h,w,y;
// 广度优先搜索函数
void bfs(int h, int w, vector<vector<int>>& grid, int sea_level, vector<vector<bool>>& visited) {
    queue<pair<int, int>> q;
    // 初始化队列，将边界满足淹没条件的点入队
    for (int i = 0; i < h; ++i) {
        if (grid[i][0] <= sea_level) {
            q.push({i, 0});
            visited[i][0] = true;
        }
        if (grid[i][w - 1] <= sea_level) {
            q.push({i, w - 1});
            visited[i][w - 1] = true;
        }
    }
    for (int j = 0; j < w; ++j) {
        if (grid[0][j] <= sea_level) {
            q.push({0, j});
            visited[0][j] = true;
        }
        if (grid[h - 1][j] <= sea_level) {
            q.push({h - 1, j});
            visited[h - 1][j] = true;
        }
    }
    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();
        for (int k = 0; k < 4; ++k) {
            int new_x = x + dx[k];
            int new_y = y + dy[k];
            if (new_x >= 0 && new_x < h && new_y >= 0 && new_y < w && grid[new_x][new_y] <= sea_level &&!visited[new_x][new_y]) {
                visited[new_x][new_y] = true;
                q.push({new_x, new_y});
            }
        }
    }
}


int main() {
    cin >> h >> w >> y;
    vector<vector<int>> a(h, vector<int>(w));
    for (int i = 0; i < h; ++i) {
        for (int j = 0; j < w; ++j) {
            cin >> a[i][j];
        }
    }
    // 存储每年的未淹没区域面积
    vector<int> result;
    for (int k = 1; k <= y; ++k) {
        vector<vector<bool>> visited(h, vector<bool>(w, false));
        bfs(h, w, a, k, visited);
        int count = 0;
        for (int i = 0; i < h; ++i) {
            for (int j = 0; j < w; ++j) {
                if (!visited[i][j]) {
                    count++;
                }
            }
        }
        result.push_back(count);
    }
    for (int res : result) {
        cout << res << endl;
    }
    return 0;
}