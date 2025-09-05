#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> grid;
vector<int> dx = {1,-1,0,0},dy = {0,0,1,-1};

void dfs(int x,int y,queue<pair<int,int>>& q,int n)
{
    grid[x][y] = 2;
    q.emplace(x,y);
    for(int d = 0;d<4;d++)
    {
        int nx = x + dx[d],ny = y + dy[d];
        if(nx >= 0 && nx<n && ny >=0 && ny<n && grid[nx][ny] == 1)
        {
            dfs(nx,ny,q,n);
        }
    }
}

int getans(){
    int n = grid.size();
    queue<pair<int,int>> q;
    bool vis = false;

    for(int i = 0;i<n;i++)
    {
        for(int j = 0;j<n;j++)
        {
            if(grid[i][j] == 1&&!vis)
            {
                dfs(i,j,q,n);
                vis = 1;
            }
        }
    }
    int steps = 0;
    while(!q.empty())
    {
        int sz = q.size(); // 多源
        while(sz--)
        {
            auto [x,y] = q.front();
            q.pop();
            for(int d = 0;d<4;d++)
            {
                int nx = x + dx[d],ny = y + dy[d];
                if(nx<0||nx>=n || ny<0||ny>=n) continue;
                if(grid[nx][ny] == 1)
                {
                    return steps;
                }
                if(grid[nx][ny] == 0)
                {
                    grid[nx][ny] = 2;
                    q.emplace(nx,ny);
                }
            }
        }
        steps++;
    }
    return -1;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    grid.assign(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> grid[i][j];
    cout<<getans()<<endl;
    
}