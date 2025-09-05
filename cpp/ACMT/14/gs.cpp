#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    stack<char> pos;
    string s;
    cin>>s;
    for(int i = 0;i<s.size();i++)
    {
        if(pos.empty())
        {
            pos.push(s[i]);
        }
        else{
            if(s[i]==pos.top()){
                pos.pop();
            }
            else{
                pos.push(s[i]);
            }
        }
    }
    if(pos.empty())
    {
        cout<<"Yes";
    }
    else{
        cout<<"No";
    }
}