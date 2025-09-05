#include <bits/stdc++.h>
using namespace std;
int t;
int n, m;
char s[55][10];
int main()
{
    scanf("%d", &t);
    while (t--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
        {
            scanf("%s", s[i] + 1);
        }
        int ans = 0x3fffffff;
        for (int i = 1; i < n; i++)
        {
            for (int j = i + 1; j <= n; j++)
            {
                int temp = 0;
                for (int k = 1; k <= m; k++)
                {
                    temp += abs(s[i][k] - s[j][k]);
                }
                ans = min(ans, temp);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
