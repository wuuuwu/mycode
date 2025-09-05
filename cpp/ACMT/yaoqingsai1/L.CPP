#include<bits/stdc++.h>
using ll = long long;
using namespace std;
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t,cnt=0;
    cin>>t;
    vector<char> a(t);
    for(auto &it :a)cin>>it;
    for(int i = 0;i<t-1;i++)
    {
        int x,y;
        x = (int)a[i];
        y = (int)a[i+1];
        if(x-y==-21||x-y==5)
        {
            cnt++;
        }
    }
    if(cnt*2 > t)
    {
        cout<<cnt<<endl;
        cout<<"(#-_-)";
    }
    if(cnt*2 <= t)
    {
        cout<<cnt<<endl;
        cout<<"(O_o)(o_O)";
    }
    return 0;
}