#include<bits/stdc++.h>
#define ll long long
using namespace std;
priority_queue<ll,vector<ll>,greater<ll>>q;
ll ans;
int main()
{
    int n;
    cin>>n;
    for(int i = 0;i<n;i++)
    {
        ll x;
        cin>>x;
        q.push(x);
    }
    for(ll i = 1;i<n;i++)
    {
        ll m = 0;
        m+=q.top();
        q.pop();
        m+=q.top();
        q.pop();
        q.push(m);
        ans+=m;
    }
    cout<<ans;
}