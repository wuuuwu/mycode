#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int x;
        cin>>x;
        int cnt;
        cnt = __popcount(x);
        if(cnt>=3)
        {
            cout<<"No,Commander"<<"\n";
        }
        if(cnt<3)
        {
            while(1)
            {
                x++;
                 cnt = __popcount(x);
                if(cnt>=3){
                    continue;
                }
                else{
                    cout<<x<<"\n";
                    break;
                }
            }
        }
    }
}