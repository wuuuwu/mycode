#include<bits/stdc++.h>
#define ll long long
const int N  = 1e5+10;
using namespace std;
ll dp[N];
ll a[N];
ll b[N];
int main()
{
    int n;
    cin>>n;
    int tip = 0;
    for(int i = 1;i<=n;i++)
    {
        cin>>a[i];
    }
    
    for(int i = 1;i<=n;i++)
    {
        int x = a[i];
        if(x > dp[tip])
        {
            tip++;
            dp[tip] = x;
        }
        for(int j = tip;j>=2;--j)
        {
            if(x < dp[j] && x>dp[j-1])
            {
                dp[j] = x;
            }
        }
        
    }
    cout<<tip;
}