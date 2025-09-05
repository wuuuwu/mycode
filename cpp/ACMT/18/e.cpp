#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    ll n,l;
    ll sum = 0;
    ll los = 0;
    cin>>n>>l;
    vector<ll> a(n);//原始数据
    for(ll i = 0;i<n;i++)
    {
        cin>>a[i];
        los+=a[i];
    }
    sort(a.begin(),a.end());
    for(int i = 1;i<n;i++)
    {
        a[i] = a[i-1]+a[i];
        sum += a[i];
        a[i-1] = 0;
        sort(a.begin(),a.end());
    }
    
    if(los!=l)
    {
        cout<<sum+l;
    }
    else{
        cout<<sum;
    }
    
}