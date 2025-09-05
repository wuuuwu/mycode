#include <iostream>
#include <cstdio>
#define N 26
using namespace std;
int n, s;
bool f[N * N];
void dfs(int x, int sum)
{
    if (sum == 0)
    {
        f[s] = 1;
        return;
    }
    for (int i = 1; sum - i >= 0; i++)
    {
        s += x * i;
        dfs(x + i, sum - i);
        s -= x * i;
    }
}
int main()
{
    // freopen("aa.in", "r", stdin);
    scanf("%d", &n);
    f[0] = 1;
    dfs(0, n);
    int ans = 0;
    for (int i = 0; i <= n * n; i++)
        if (f[i])
            ans++;
    printf("%d", ans);
    return 0;
}