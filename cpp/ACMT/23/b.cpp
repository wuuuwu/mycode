#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define ull unsigned long long
int v,n,c;
int vl[10000],cc[10000];
int dp[10000];
int sum;
int main()
{
    cin>>v>>n>>c;
    for(int i = 1;i<=n;i++)
    {
        cin>>vl[i]>>cc[i];
    }
    for(int i = 1;i<n;i++)//所有的0/1选项
    {
        for(int j=c;j>=0;j--) //背包的大小，从后往前写，这样可以使后面的状态不被前面的选择影响//从后面的抉择来影响前面？
        {
            if(c > 0)
            {
                dp[j] = max(dp[j],dp[j-cc[i]]+vl[i]); //dp[]是背包的状态，dp[j]是指背包里有j个物品时，背包对第i个物品的判断
                c = c - cc[i];
            }
            
            if(dp[j] >= v && c>=0)
            {
                cout<<c;
                return 0;
            }
        }
        
    }
    cout<<"Impossible";
}