#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    stack<char> stk, skt1;
    stk.push(s[0]);
    for (int i = 1; i < s.size(); i++)
    {
        if (stk.empty())
        {
            stk.push(s[i]);
            continue;
        }
        if (s[i] == stk.top())
        {
            stk.pop();
        }
        else
        {
            stk.push(s[i]);
        }
    }
    while (!stk.empty())
    {
        skt1.push(stk.top());
        stk.pop();
    }
    while (!skt1.empty())
    {
        cout << skt1.top();
        skt1.pop();
    }
}