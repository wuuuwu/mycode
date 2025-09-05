#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
struct student
{
    string name;
    int num;
    int cj[11];
    int s;
} stu[1010];

bool cmp(student a, student b)
{
    if (a.s != b.s)
    {
        return a.s > b.s;
    }
    else
    {
        return a.name < b.name;
    }
}
void solve()
{
    int n, m, g;
    while (scanf("%d", &n) != EOF && n)
    {
        cin >> m >> g;
        int a[m];
        int cnt = 0;
        for (int i = 0; i < m; i++)
            cin >> a[i];
        for (int i = 0; i < n; i++)
        {
            cin >> stu[i].name;
            cin >> stu[i].num;
            stu[i].s = 0;
            for (int j = 0; j < stu[i].num; j++)
            {
                cin >> stu[i].cj[j];
                stu[i].s += a[stu[i].cj[j] - 1];
            }
            if (stu[i].s >= g)
                cnt++;
        }
        sort(stu, stu + n, cmp);
        cout << cnt << endl;
        for (int i = 0; i < cnt; i++)
        {
            cout << stu[i].name << ' ' << stu[i].s << endl;
        }
    }
}
signed main()
{
    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
}