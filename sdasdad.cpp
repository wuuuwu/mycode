#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    string s1,s2;
    cin>>s1>>s2;
    vector<int> a;
    for(int i = 0;i<s1.size();i++)
    {
        if(s1[i] != s2[i])
        {
            a.push_back(i+1);
        }
    }
    for(int i = 0;i<a.size();i++) cout<<a[i]<<" ";
}
signed main()
{
    int T = 1;
    while (T--)
    {
        solve();
    }
    return 0;
}
