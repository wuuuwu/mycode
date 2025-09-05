#include<bits/stdc++.h>
using namespace std;

 const int N = 1e3 + 9;
   
   int mp[N][N];
   bitset<N> vis[N];
   int n = 5, m = 5;
   
   int d[N][N];
   pair<int, int> pre[N][N];
   
   int dx[] = { 0, 0, 1, -1 };
   int dy[] = { 1, -1, 0, 0 };
   
   bool inmp(int x, int y) 
   {
       return 1 <= x && x <= n && 1 <= y && y <= m;
   }

void bfs(int sx,int sy )
{
    queue<pair<int,int>> q;
    d[sx][sy] = 0;//距离为0
    vis[sx][sy] = true;//0，0被访问过
    q.push(pair(sx,sy));
    pre[sx][sy] = pair(-1,-1);

    while(q.size())
    {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();

        for(int i = 0;i<4;i++)
        {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if(inmp(nx,ny) && mp[nx][ny] == 0 && !vis[nx][ny])
            {
                //d[nx][ny] = d[x][y] + 1;
                vis[nx][ny] = true;
                q.push(pair(nx,ny));//更新现在新发现的节点
                pre[nx][ny] = pair(x,y);//记录前驱节点，为还原路径做准备
            }
        }
    }
}
void printPath(int x, int y) 
   {
       if (x == -1 && y == -1) return;
       printPath(pre[x][y].first, pre[x][y].second);//我的目的是求出(m,n)的路径，所以要通过PP来找到(m,n)的上一个位置，让后通过递归调用，不断追溯到出发位置
       cout << "(" << x - 1 << ", " << y - 1 << ")\n";
   }
   
   int main() 
   {
       ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
       for (int i = 1; i <= n; ++i)
           for (int j = 1; j <= m; ++j) cin >> mp[i][j];
   
       bfs(1, 1);
   
       if (!vis[n][m]) cout << -1 << '\n';
       else 
       {
           printPath(n, m);
       }
   
       return 0;
   }