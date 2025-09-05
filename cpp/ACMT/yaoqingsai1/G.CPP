#include<bits/stdc++.h>
using namespace std;
const int MOD = 1000000007;

int solve(int N) {
    if (N == 0) return 0;
    if (N == 1) return 9;
    vector<long long> dp1(N + 1, 0);
    vector<long long> dp2(N + 1, 0);
    dp1[1] = 5;
    dp1[2] = 25;
    dp2[1] = 4;
    if(N==1)
    {
        return 9;
    }
    if(N==2)
    {
        return 45;
    }
    if(N>=3)
    {
        for (int i = 2; i <= N; ++i) {
        dp1[i] += dp1[i - 1] * 5;
        dp2[i] += 
        //dp2[i] += dp2[i - 2] * 4;
        //dp[i] %= MOD;
    }
    return //dp[N];
    }
    
}
int main()
{
    int n;
    cin>>n;
    cout<<solve(n);
}