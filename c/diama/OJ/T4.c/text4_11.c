#include <stdio.h>  //动态规划

int main()
{
    int h, t;
    scanf("%d", &t);
    while (t--)
    {
        scanf("%d", &h);
        int dp[h + 1];
        for (int i = 0; i <= h; i++)
        {
            dp[i] = 0;
        }
        dp[0] = 1;
        for (int i = 1; i <= h; i++)
        {
            for (int j = 1; j <= 3; j++)
            {
                if (i - j >= 0)
                {
                    dp[i] += dp[i - j];
                }
            }
        }
        printf("%d\n", dp[h]);
    }
    return 0;
}
