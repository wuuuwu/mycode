#include <bits/stdc++.h>
using namespace std;
int a, b, t;
int hui(int a, int b)
{
    if (a <= 5 && b % 10 == 0 && a == b / 10) // 5
    {
        return 1;
    }
    if (a == 10 && b == 1 || a == 20 && b == 2) // 2
    {
        return 1;
    }
    if (a == 11 && b == 11 || a == 12 && b == 21 || a == 13 && b == 31 ||
        a == 14 && b == 41 || a == 15 && b == 51 || a == 21 && b == 12 ||
        a == 22 && b == 22 || a == 23 && b == 32 || a == 0 && b == 0)
    {
        return 1;
    }
    return 0;
}
void time(int a, int b, int t)
{
    int aa = a;
    int bb = b;
    int sum = 0;
    int ans = 0;
    int h, mi; // 分钟的余数
    while (1)
    {
        sum += t;
        mi = (b + t) % 60;
        h = (b + t) / 60;
        b = mi;
        a = (a + h) % 24;

        if (hui(a, b))
        {
            ans++;
        }
        if (aa == a && bb == b)
            break;
    }
    cout << ans << '\n';
}
signed main()
{
    int n;
    cin >> n;
    while (n--)
    {
        scanf("%d:%d%d", &a, &b, &t);
        time(a, b, t);
    }
}