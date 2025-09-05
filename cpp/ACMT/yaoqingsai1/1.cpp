#include<bits/stdc++.h>
using ll = long long;
using namespace std;
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n;
    cin>>n;
    vector<int> a(n);
    for(auto &it :a)cin>>it;
    int chaxun;
    cin>>chaxun;
    while(chaxun--)
    {
        int x;
        cin>>x;
        int l,r;
        int cnt1 = 0;
        for(int i = 1;i<x;i++)
        {
            l = x - i;
            if(a[x-1]>a[l-1]) cnt1++;
            else{
                cnt1++;
                break;
            }
        }
        int cnt2= 0;
        for(int i = 1;i<n-x+1;i++)
        {
            r = x + i;
            if(a[x-1]>a[r-1]) cnt2++;
            else{
                cnt2++;
                break;
            }
        }
        cout<<cnt1<<" "<<cnt2<<endl;
    }
    return 0;
}