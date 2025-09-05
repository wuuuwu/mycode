#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int n;
string s;
priority_queue<int, vector<int>, greater<int>> a;
void ins(int x)
{
    a.push(x);
    cout << "insert" << " " << x << endl;
}
void remove(void)
{
    a.pop();
    cout << "removeMin" << endl;
}
signed main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> s;
        if (s == "insert")
        {
            int x;
            cin >> x;
            ins(x);
            continue;
        }
        else if (s == "removeMin" && !a.empty())
        {
            remove();
            continue;
        }
        else
        {
            int y;
            cin >> y;

            if (y == a.top())
            {
                cout << "getMin" << " " << y << endl;
            }
            if (y < a.top())
            {
                ins(y);
                cout << "getMin" << " " << y << endl;
            }
            while (1)
            {
                if (a.empty() || y < a.top())
                {
                    ins(y);
                }
                if (y > a.top())
                {
                    remove();
                }
                if (y == a.top())
                {
                    cout << "getMin" << " " << y << endl;
                    break;
                }
            }
        }
    }
}