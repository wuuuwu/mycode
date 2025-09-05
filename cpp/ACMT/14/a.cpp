#include<bits/stdc++.h>
using namespace std;
const int N = 1e6 + 50;
int main()
{
    char ans[N];
    stack<char> p;
    string s;
    cin>>s;
    for(int i = 0;i<s.size();i++)
    {
        if(p.empty())
        {
            p.push(s[i]);
        }
        else{
            if(s[i]==p.top())
            {
                p.pop();
            }
            else{
                p.push(s[i]);
            }
        }
    }
    int cnt = 0;
    while(!p.empty())
    {
        ans[cnt++] = p.top();
        p.pop();
    }
    for(int i = cnt-1;i>=0;i--)//
    cout<<ans[i];
}