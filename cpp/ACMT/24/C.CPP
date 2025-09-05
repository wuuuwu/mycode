#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i =0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    vector<int> pre(n);
    pre[0] = a[0];
    for(int i =1;i<n;i++){
        pre[i] = a[i] - a[i-1];
    }
    sort(pre.begin(),pre.end());
    int xx = pre[1];
    cout<<a[n-1] / xx;
}