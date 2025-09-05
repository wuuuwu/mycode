#include <iostream>
#include <cstring>
using namespace std;
#define N 9
char pan[N][N]; // qipan
int lie[N];     // 检验每列是否有重复的
int n, k, ans;
void dfs(int r, int cnt)
{
    if (cnt == k)
    {
        ans++;
        return;
    }
    if (r > n)
        return;
    for (int i = 1; i <= n; i++)
    {
        if (lie[i] == 0 && pan[r][i] == '#')
        {
            lie[i] = 1;          // 访问
            dfs(r + 1, cnt + 1); // 调用访问下一行的下一个棋子应该放在哪里
            lie[i] = 0;          // 这样递归能够确定一种排法，从当前棋子有可能还有其他成立的排法
        }
    }

    dfs(r + 1, cnt); // 如果这一行都没有，那就看下一行
}

int main()
{
    while (1)
    {
        cin >> n >> k;
        if (n == -1 && k == -1)
            break;
        // int a[n][n];
        memset(lie, 0, sizeof(lie));
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                cin >> pan[i][j];
            }
        }
        ans = 0;
        dfs(1, 0);
        cout << ans << '\n';
    }
    return 0;
}