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
        ll n ;
        cin>>n;
        vector<ll> a(n);
        for(auto &it :a)cin>>it;
        ll l=0,m=0,r=0;
        ll leiji1 = 1;
        ll max = INT_MIN,mmax=INT_MIN;
        int flag = 0;
        for(int i = 1;i<n-1;i++)
        {
            if(a[i-1]>a[i])//下降
            {
                l=i-leiji1;
                leiji1++;
                flag = 0;
            }
            if(a[i]<a[i-1]&&a[i]<a[i+1])//最低
            {   
                m = i;
                leiji1=1;
                flag = 1;
            }
            if(a[i+1]>a[i])//上升
            {
                r=i+1;
            }
            if(flag == 1)
            {
            max = a[l]+a[r]-a[m];
            if(mmax<max)mmax = max;
            }
            
        }
        cout<<mmax<<endl;
        
    }
    return 0;
}