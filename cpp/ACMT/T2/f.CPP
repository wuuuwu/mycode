#include<bits/stdc++.h>
using ll = long long;
using namespace std;
const ll N = 1e5 + 9;
ll a[N],prefix[N];
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
        ll n;
        
        cin>>n;
        ll a[n+1],prefix[n+1]={0};
        for(int i = 1;i<=n;++i)cin>>a[i];
        for(int i = 1;i<=n;++i)prefix[i] = prefix[i-1] + a[i];//预处理
        double mid = (double)prefix[n]/2;
        int l=1,lc=0,r=n,rc=0;
        int flag = 0;
        int max = 0;
        for(int i = 1;i<=n;++i)
        {
            l = prefix[i];
            if(l>mid) break;
            for(int j =1;j<=n;j++)
            {
                
                r = prefix[n]-prefix[n-j];
                if(r>mid) break;
                if(l == r)
                {
                    max = i+j;
                    flag = 1;
                }
            }
        }
        if(flag == 1)
        {
            cout<<max<<endl;
        }
        else{
            cout<<"0"<<endl;
        }
    }
}