#include <bits/stdc++.h>
using namespace std;
const int dx[] = {1, 0, -1, 0}, dy[] = {0, 1, 0, -1};
int T, n, A[777][777], B[500005], m;

signed main()
{
    scanf("%d", &T);
    while (T--)
    {
        scanf("%d %d", &n, &m);
        fill(B + 1, B + n * m + 1, 0LL);
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                scanf("%d", &A[i][j]);
            }
        }
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                bool flag = false;
                for (int k = 0; k < 4; k++)
                {
                    int nx = i + dx[k], ny = j + dy[k];
                    if (nx < 1 || nx > n || ny < 1 || ny > m)
                        continue;
                    if (A[i][j] == A[nx][ny])
                    {
                        flag = true;
                        break;
                    }
                }
                B[A[i][j]] = max(B[A[i][j]], 1 + flag);
                // cout << B[A[i][j]] << endl;
            }
        }

        cout << endl;

        for (int i = 1; i <= n * m; i++)
        {
            cout << B[i] << endl;
        }
        cout << endl;
        int Sum = 0, tot = 0;
        for (int i = 1; i <= n * m; i++)
            tot = max(tot, B[i]), Sum += B[i];
        cout << Sum << " " << tot << endl;
        printf("%d\n", Sum - tot);
    }
    return 0;
}