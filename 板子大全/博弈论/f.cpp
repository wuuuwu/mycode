#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a;
    int cnt = 0;
    int x = 0,y = 0;
    for(int i = 1;i<=n;i++)
    {
         x = x+1,y = x+1;
        for(int j = 1;j<=x;j++)
        {
            a.push_back(1);
        }
        for(int j = 1;j<=y;j++)
        {
            a.push_back(0);
        }
        cnt+=x+y;
        if(cnt>=n)
            break;
    }
    //a[0] = 1;
    if (a[n-1])
        cout << "Jane\n";
    else
        cout << "John\n";
    // for(int i = 0;i<n;i++)
    // {
    //     cout<<i<<" "<<a[i]<<endl;
    // }
    // for (int i = 0; i <= n+1; i++)
    //     dp[i][0] = false;

    // for (int i = n; i >= 1; i--)
    // {
    //     for (int k = 0; k <= n; k++)
    //     {
    //         bool win = 0;
    //         for (int x = 1; x <= min(i, k); x++)
    //         {
    //             if (dp[i + 1][k - x] == 0)
    //             {
    //                 win = 1;
    //                 break;
    //             }
    //         }
    //         dp[i][k] = win;
    //     }
    // }
    // for(int i = 1;i<=n;i++)
    // {
    //     cout<<i<<" "<<dp[1][i]<<endl;
    // }


    // if (dp[1][n])
    //     cout << "Jane\n";
    // else
    //     cout << "John\n";
}

