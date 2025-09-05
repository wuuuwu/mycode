#include<bits/stdc++.h>
using ll = long long;
using namespace std;
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    //初始化a市现在有积雪的现状
    int n;
    cin>>n;
    vector<int> a(n);
    for(auto &it :a)cin>>it;  

    //有t天下雪
    int t;
    cin>>t;
    while(t--)
    {
        int l,r;
        cin>>l>>r;
        l--;  //把第几个地区转化为索引
        r--;
        int xiaxue1 = 1;
        while(l<=r)
        {
            if(l==r)
            {
                a[l]+=xiaxue1;
                break;
            }
            a[l]+=xiaxue1;
            a[r]+=xiaxue1;
            l++;
            r--;
            xiaxue1++;
        }
    }
    for(int i = 0;i<n-1;i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<a[n-1];
    return 0;
}