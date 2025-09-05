#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    ll n;
    ll sum = 0;
    cin>>n;
    vector<ll> a(n);//原始数据
    vector<ll> pre(n+1);
    for(ll i = 0;i<n;i++)
    {
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    for(int i = 1;i<n;i++)
    {
        a[i] = a[i-1]+a[i];
        sum += a[i];
        a[i-1] = 0;
        sort(a.begin(),a.end());
    }
    
    
    cout<<sum;
}