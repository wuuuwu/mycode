#include<bits/stdc++.h>
using namespace std;
#define int long long
struct dp1
{
    int time,val;
}a[105];
int dp[105][1005];
signed main()
{
    int sumtime,num;
    cin>>sumtime>>num;
    for(int i = 1;i<=num;i++)
    {
        cin>>a[i].time>>a[i].val;
    }
    for(int i = 1;i<=num;i++)
    {
        for(int j = 0;j<=sumtime;j++)
        {
            if(j<a[i].time){
                dp[i][j] = dp[i-1][j];
            }
            else{
            dp[i][j] = max(dp[i-1][j],dp[i-1][j-a[i].time]+a[i].val);
            }
        }
    }
    cout<<dp[num][sumtime];
}