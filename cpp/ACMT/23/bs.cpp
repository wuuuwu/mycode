#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define ull unsigned long long
int v,n,c;
int vl[10000],cc[10000];
int dp[10000];

int main()
{
    cin>>v>>n>>c;
    for(int i = 1;i<=n;i++)
    {
        cin>>vl[i]>>cc[i];
    }
    // 遍历每个物品
    for(int i = 1;i <= n;i++)
    {
        // 从后往前遍历容量
        for(int j = c; j >= cc[i]; j--)
        {
            dp[j] = max(dp[j], dp[j - cc[i]] + vl[i]);
        }
    }
    // 检查是否有满足条件的结果
    for(int j = 0; j <= c; j++)
    {
        if(dp[j] >= v)
        {
            cout << c - j;
            return 0;
        }
    }
    cout << "Impossible";
    return 0;
}