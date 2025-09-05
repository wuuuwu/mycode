#include <stdio.h>
#include <iostream>
using namespace std;
double d[1500][1500];
int main()
{
    int n, i, j;
    scanf("%d", &n);
    n /= 2;
    for (i = 2; i <= n; i++)
    {
        d[i][0] = d[0][i] = 1;
    }
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            d[i][j] = (d[i - 1][j] + d[i][j - 1]) * 0.5;
        }
    }
    printf("%.4lf", d[n][n]);
    return 0;
}