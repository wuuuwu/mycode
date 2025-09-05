#include <iostream>
#include <queue>
#include <string>
#define int long long
#define endl '\n'
using namespace std;
int xxxx;
int n;
string s;
priority_queue<int, vector<int>, greater<int>> a;

void ins(int x)
{
    xxxx++;
    a.push(x);
    cout << "insert" << " " << x << endl;
}

void remove()
{
    if (!a.empty())
    {
        xxxx++;
        a.pop();
        cout << "removeMin" << endl;
    }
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
        }
        else if (s == "removeMin")
        {
            if (a.empty())
            {
                ins(0);
            }
            remove();
        }
        else if (s == "getMin")
        {
            int y;
            cin >> y;
            while (!a.empty() && y > a.top())
            {
                remove();
            }
            if (a.empty() || y < a.top())
            {
                ins(y);
            }
            cout << "getMin" << " " << y << endl;
        }
    }
    return 0;
}