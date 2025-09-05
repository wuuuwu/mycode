#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    string a;
    cin>>a;

    for(int i = 0;i<=a.size();++i)
    {
        if(a.size()==1)
        {
            cout<<"No";
            return 0;
        }
        if(a.size()==2)
        {
            if(a[0]==a[1])
            {
                cout<<"Yes";
                return 0;
            }
            else{
                cout<<"No";
                return 0;
            }
        }
        else if(a[i]==a[i+1])
        {
            a.erase(i,2);
            if(i>0)
            {
                i=i-2;   
            }
        }
    }
}