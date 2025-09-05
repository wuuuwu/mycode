   #include<map>
   #include<set>
   #include<fstream>
   #include<queue>
   #include<deque>
   #include<stack>
   #include<vector>
   #include<string>
   #include<iostream>
   #include<algorithm>
   #include<iterator>
   #include<cstring>
   #include<cstdio>
   #include<cmath>
   #include<cstdio>
   #include<bitset>
   #define endl '\n'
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
   
   void bfs(int sx, int sy) 
   {
       queue<pair<int, int>> q;
       d[sx][sy] = 0;
       vis[sx][sy] = true;
       q.push(make_pair(sx, sy));
       pre[sx][sy] = make_pair(-1, -1);
   
       while (!q.empty()) 
       {
           int x = q.front().first;
           int y = q.front().second;
           q.pop();
   
           for (int i = 0; i < 4; ++i) {
               int nx = x + dx[i];
               int ny = y + dy[i];
   
               if (inmp(nx, ny) && mp[nx][ny] == 0 && !vis[nx][ny]) {
                   d[nx][ny] = d[x][y] + 1;
                   vis[nx][ny] = true;
                   q.push(make_pair(nx, ny));
                   pre[nx][ny] = make_pair(x, y);//记录前驱节点，为还原路径做准备
               }
           }
       }
   }
   
   
   void printPath(int x, int y) 
   {
       if (x == -1 && y == -1) return;
       printPath(pre[x][y].first, pre[x][y].second);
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