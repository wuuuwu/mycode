#include<bits/stdc++.h>
#define ll long long 
using namespace std;
priority_queue<int,vector<int>,greater<int>> q;

int main()
{
    ll a[200001],n,cnt = 0,ans = 0,tot = 0;
   cin >> n;
   for(ll i= 1;i <= n; i++) cin>>a[i];
   ans = n;
   for(ll i = 1;i<=n;i++)
   {
        cnt++;
        tot += a[i];
        q.push(a[i]);
        if(tot<0)
        {
            cnt--;
            tot-=q.top();
            q.pop();
            
        }
   }
   cout<<cnt;
   return 0;
}