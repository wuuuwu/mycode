#include <bits/stdc++.h>
using namespace std;
struct node
{
    int x, y;
    int step;
}st;
const int maxn = 1e3 + 10;
int dic[6][2] = {1,3, 1,-3, -1,3, -1,-3, 2,0, -2,0};
char s[maxn*6][maxn*6];
bool vis[maxn*6][maxn*6];
int n, m;
int solve()
{
    queue <node> q;
    node temp, cur;
    vis[st.x][st.y] = 1;
    q.push(st);
    while (!q.empty())
    {
        cur = q.front();
        q.pop();
        if (s[cur.x][cur.y] == 'T')
            return cur.step;

        for (int i = 0; i < 6; i++)
        {
            temp.x = cur.x + dic[i][0],
            temp.y = cur.y + dic[i][1],
            temp.step = cur.step + 1;

            if (temp.x > 0 && temp.x < 4*n+3 && temp.y > 0 && temp.y < 6*m+3
                && s[temp.x][temp.y] == ' ')
            {
                temp.x += dic[i][0], temp.y += dic[i][1];
                if (vis[temp.x][temp.y]) 
                    continue;
                vis[temp.x][temp.y] = 1;
                q.push(temp);
            }
        }
    }
    return -1;
}


int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        scanf("%d %d", &n, &m);
        getchar();
        for (int i = 0; i < 4*n+3; i++)
        {
            gets(s[i]);
            int len = strlen(s[i]);
            for (int j = 0; j < len; j++)
                if (s[i][j] == 'S')
                    st.x = i, st.y = j, st.step = 1;
        }
        printf("%d\n", solve());
        for(int i = 0; i < 4 * n + 3; i++){
            int len = strlen(s[i]);
            for(int j = 0; j < len; j++){
                s[i][j] = '\0';
                vis[i][j] = 0 ;
            }
        }
    }
    return 0;
}