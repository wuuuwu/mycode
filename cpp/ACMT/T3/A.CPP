#include<bits/stdc++.h>
using ll = long long;
using namespace std;
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
        int n=6;
        int x;
        cin>>x;
        int a[n+1];
        for(int i = 1;i<=n;i++)
        {
            a[i]=x%10;
            x = (x-a[i])/10;
        }
        

        ll prefix[n+1]={0};
    
        for(int i = 1;i<=n;++i)prefix[i] = prefix[i-1] + a[i];//预处理

        int flag = 0;
        if(prefix[3]==prefix[6]-prefix[3])
        {
            flag = 1;
        }
        
        if(flag == 1)
        {
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}