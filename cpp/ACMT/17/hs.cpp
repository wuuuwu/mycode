#include <iostream>
#include <queue>
using namespace std;

const int MAXN = 405;
const int dx[] = {-2, -1, 1, 2, 2, 1, -1, -2};
const int dy[] = {1, 2, 2, 1, -1, -2, -2, -1};

int n, m, sx, sy;
bool visited[MAXN][MAXN];
int dist[MAXN][MAXN];

struct Node {
    int x, y, step;
    Node(int _x, int _y, int _step) : x(_x), y(_y), step(_step) {}
};

void bfs() {
    queue<Node> q;
    q.push(Node(sx, sy, 0));
    visited[sx][sy] = true; //是否走过
    dist[sx][sy] = 0; //步数

    while (q.size()) {
        Node cur = q.front();
        q.pop();
        //
        for (int i = 0; i < 8; ++i) {
            int next_x = cur.x + dx[i];
            int next_y = cur.y + dy[i];

            if (next_x >= 1 && next_x <= n && next_y >= 1 && 
            next_y <= m &&!visited[next_x][next_y]) { //在棋盘范围内并且没走过
                q.push(Node(next_x, next_y, cur.step + 1));//在q中推入下一步可以走到的位置
                visited[next_x][next_y] = true;
                dist[next_x][next_y] = cur.step + 1;//在原来的步数上再+1
            }
        }
    }
}

int main() {
    cin >> n >> m >> sx >> sy;
    //初始化
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            dist[i][j] = INT_MAX;
        }
    }
    //查找
    bfs();
    //输出
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (dist[i][j] == INT_MAX) {
                int xxxx = -1;
                printf("%-5d",xxxx);
            } else {
                printf("%-5d",dist[i][j]);
            }
        }
        cout << endl;
    }
    return 0;
}