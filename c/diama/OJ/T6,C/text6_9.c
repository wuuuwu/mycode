#include <stdio.h>
#include <stdlib.h>

int main()
{
    int dp[20];
    int s[20];
    int ans = 0;

    for (int i = 0; i < 10; ++i)    // 初始化为1

    {
        dp[i] = 1;
    }

    for (int i = 0; i < 10; ++i)   // 输入数据
    {
        scanf("%d", &s[i]);
    }

    for (int i = 0; i < 10; ++i)     // 动态规划
    {
        for (int j = 0; j < i; ++j)
        {
            if (s[j] < s[i] && dp[j] >= dp[i])  //
            {
                dp[i] = dp[j] + 1;
            }
        }
    }

    for (int i = 0; i < 10; ++i)
    {
        if (ans < dp[i])
        {
            ans = dp[i];
        }
    }
    printf("%d", ans);
    return 0;
}
