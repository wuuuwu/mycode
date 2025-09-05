#include <bits/stdc++.h>
using namespace std;

int main()
{
    priority_queue<int, vector<int>, greater<int>> x;
    int t;
    cin >> t;
    int max = 0;
    while (t--)
    {
        int n, a;
        cin >> n >> a;
        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            x.push(temp);
        }
        max = 0;
        int num = 1;
        int l, r;
        for (int i = 0; i < n; i++)
        {
            int first = x.top();
            // num++;
            x.pop();
            if (x.top() == first)
            {
                num++;
                r = x.top();
                continue;
            }
            else
            {
                if (num >= a)
                {
                    max++;
                }
                num = 1;
            }
            if (x.top() == first + 1)
            {
                if (num >= a)
                {
                    max++;
                    r = x.top();
                    continue;
                }
                else
                {
                    max = 0;
                }
            }
            else
            {
                max = 0;
            }
        }
        if (max != 0)
            cout << r - max + 1 << ' ' << r << '\n';
        else
            cout << "-1" << '\n';
    }
}