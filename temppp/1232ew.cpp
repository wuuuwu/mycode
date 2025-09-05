#include <iostream>
using namespace std;
int n, sum;
int a[100], b[100], c[100], d[100];
/*
a数组表示的是行；
b数组表示的是列；
c表示的是左下到右上的对角线；
d表示的是左上到右下的对角线；
*/
void print()
{
    if (sum <= 2)
    {
        for (int k = 1; k <= n; k++)
        {
            cout << a[k] << " ";
        }
        cout << endl;
    }
    sum++;
}
void dfs(int i)
{
    if (i > n)
    {
        print();
        return;
    }
    else
    {
        for (int j = 1; j <= n; j++)
        {
            if (!b[j] && !c[i + j] && !d[i - j + n])
            {
                // b[j]不能同列。c[i+j],若为1,则该棋子的位置与之前某棋子共/对角线
                // 对于\对角线，行-列可能为负，最小-12，故+n
                a[i] = j;
                b[j] = 1;
                c[i + j] = 1;
                d[i - j + n] = 1;
                dfs(i + 1);
                b[j] = 0;
                c[i + j] = 0;
                d[i - j + n] = 0;
            }
        }
    }
}
int main()
{
    cin >> n;
    dfs(1);
    cout << sum << endl;
    return 0;
}