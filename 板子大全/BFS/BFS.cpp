#include <vector>
#include <queue>
using namespace std;

int bfs(vector<vector<int>>& matrix, pair<int, int> start) {
    // 矩阵尺寸获取
    int rows = matrix.size();
    if (rows == 0) return 0;
    int cols = matrix[0].size();
    
    // 方向数组（上下左右）
    vector<pair<int, int>> directions = {{-1,0}, {1,0}, {0,-1}, {0,1}};
    
    // 初始化队列和访问标记
    queue<pair<int, int>> q;
    vector<vector<bool>> visited(rows, vector<bool>(cols, false));
    
    // 起点入队并标记
    q.push(start);
    visited[start.first][start.second] = true;
    int result = 0; // 根据需求修改返回类型
    
    while (!q.empty()) {
        int level_size = q.size();
        for (int i = 0; i < level_size; ++i) {
            auto [x, y] = q.front();
            q.pop();
            
            // 处理当前节点（根据题目需求修改）
            // process current node here
            
            // 遍历四个方向
            for (auto [dx, dy] : directions) {
                int nx = x + dx;
                int ny = y + dy;
                
                // 边界检查
                if (nx >= 0 && nx < rows && ny >= 0 && ny < cols) {
                    // 可访问性检查（根据需求调整条件）
                    if (!visited[nx][ny] && matrix[nx][ny] /* valid condition */) {
                        q.push({nx, ny});
                        visited[nx][ny] = true;
                    }
                }
            }
        }
    }
    return result;
}
