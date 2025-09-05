#include <bits/stdc++.h>
using namespace std;
#define Garfield ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define endl '\n'
#define int long long
#define PI acos(-1.0)
#define E exp(1.0)
const int INF = 0x3f3f3f3f3f3f3f3f;
const int N = 1e6 + 50;
const int ovo = 0;
priority_queue<int, vector<int>, greater<int>> a;
string s;
int num, n, cnt;
struct node
{
    int x, y;
} q[N];
void solve()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> s;
        if (s == "insert")
        {
            cin >> num;
            a.push(num);
            q[++cnt].x = 1;
            q[cnt].y = num;
        }
        if (s == "getMin")
        {
            cin >> num;
            while (!a.empty() && a.top() != num)
            {
                if (a.top() > num)
                {
                    a.push(num);
                    q[++cnt].x = 1;
                    q[cnt].y = num;
                }
                else
                {
                    a.pop();
                    q[++cnt].x = 2;
                }
            }
            if (a.empty())
            {
                a.push(num);
                q[++cnt].x = 1;
                q[cnt].y = num;
            }
            q[++cnt].x = 3;
            q[cnt].y = num;
        }
        if (s == "removeMin")
        {
            if (a.empty())
            {
                q[++cnt].x = 1;
                q[cnt].y = 1;
                a.push(1);
            }
            q[++cnt].x = 2;
            a.pop();
        }
    }
    cout << cnt << endl;
    for (int i = 1; i <= cnt; i++)
    {
        if (q[i].x == 1)
        {
            cout << "insert " << q[i].y << endl;
        }
        if (q[i].x == 2)
        {
            cout << "removeMin" << endl;
        }
        if (q[i].x == 3)
        {
            cout << "getMin " << q[i].y << endl;
        }
    }
    return;
}
signed main()
{
    Garfield;
    int T = 1;
    // cin >> T;
    while (T--)
    {
        solve();
    }
    return ovo;
}