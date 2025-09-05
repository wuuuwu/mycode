#include <stdio.h>
int main()
{
    int n;
    int sum, money;
    int max = 0;
    scanf("%d", &n);
    while (n--)
    {
        scanf("%d", &sum);
        for (int i = 0; i <= sum / 350; i++)
            for (int j = 0; j <= (sum - i * 350) / 200; j++)
                for (int k = 0; k <= (sum - i * 350 - j * 200) / 150; k++)
                {
                    money = i * 350 + j * 200 + k * 150;
                    if (money <= sum)
                    {
                        if (money > max)
                            max = money;
                    }
                }

        printf("%d\n", sum - max);
        max = 0;
    }
    return 0;
}