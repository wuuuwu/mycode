#include <iostream>
#include <queue>
using namespace std;
//const int MAX1 = 405;
#define MAX1 405
#define INT_MAX 100000
int dx[] = {-2,-2,-1,-1,1,1,2,2};
int dy[] = {1,-1,2,-2,2,-2,1,-1};

int n,m,sx,sy;
int flag[MAX1][MAX1];
int ans[MAX1][MAX1];

struct Horse {
    int x;
    int y;
    int step;

    // 构造函数，接受三个参数来初始化结构体成员
    Horse(int _x, int _y, int _step) {
        x = _x;
        y = _y;
        step = _step;
    }
};
queue<Horse> q;
//Horse horse[405];
//horse[0].x = 0,
void bfs()
{
    q.push(Horse(sx, sy, 0));
    flag[sx][sy]  = 1;
    ans[sx][sy] = 0;

    while(q.size())
    {
        Horse cur = q.front();
        q.pop();
        for (int i = 0; i < 8; ++i) {
            int next_x = cur.x + dx[i];
            int next_y = cur.y + dy[i];
            if (next_x >= 1 && next_x <= n && next_y >= 1 && 
            next_y <= m &&!flag[next_x][next_y]) 
            {
                q.push(Horse(next_x,next_y,cur.step+1));
                flag[next_x][next_y] = 1;
                ans[next_x][next_y] = cur.step +1;
            }
        }
        
    }
}
int main()
{
    cin>>n>>m>>sx>>sy;
    for(int i = 1;i<=n;++i)
    {
        for(int j =1;j<=m;j++)
        {
            ans[i][j] = INT_MAX;
        }
    }
    bfs();
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if(ans[i][j] == INT_MAX)
            {
                int xxxx = -1;
                printf("%-5d",xxxx);
            }
            else{
                printf("%-5d",ans[i][j]);
            }
        }
        cout<<"\n";
    }
}




