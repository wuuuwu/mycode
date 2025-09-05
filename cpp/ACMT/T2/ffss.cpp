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
        ll n;
        cin>>n;
        ll a[n+1],prefix[n+1]={0};
        for(int i = 1;i<=n;++i)cin>>a[i];
        for(int i = 1;i<=n;++i)prefix[i] = prefix[i-1] + a[i];//预处理
        double mid = (double)prefix[n]/2;
        int l=1,lc=0,r=n,rc=0;
        int alice,bob;
        int flag = 0;
        int max = 0;
        
        while(l<=r)
        {
            alice = prefix[l];
            bob = prefix[n]-prefix[r-1];
            if(alice>mid||bob>mid) break;
            if(alice<bob) l++;
            if(alice>bob) r--;
            if(alice==bob)
            {
                flag = 1;
                max = alice;
                lc = l;
                rc = n+1-r;
                l++;
                r--;
            }
        }
        if(flag == 1)
        {
            cout<<lc+rc<<endl;
        }
        else{
            cout<<"0"<<endl;
        }
    }
}