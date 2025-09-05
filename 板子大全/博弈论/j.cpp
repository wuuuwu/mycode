#include<bits/stdc++.h>
#define int long long 
using namespace std;

// int  sg[110];
// bool vis[110];
// void solve(){
//     sg[1] = 1;
//     cout<<1<< ":"<<sg[1]<<endl;
//     for(int i = 2;i<=100;i++)
//     {
//         memset(vis,0,sizeof(vis));
//         for(int j = 1;j*2<=i+1;j++) vis[sg[i-j]] = 1;
//         for(int j = 0;;j++)
//         {
//             if(!vis[j])
//             {
//                 sg[i] = j;
//                 break;
//             }
//         }
//         //if(sg[i] == 0)
//             cout<<i<< ":"<<sg[i]<<endl;
//     }
// }
int get(int x)
{
    if(x == 0) return 0;
    return (x & 1) ? (x + 1)/2 : get(x/2 - 1);
}
void solve(){
    int n,ans = 0;
    cin>>n;
    for(int i = 0;i<n;i++)
    {
        int x;
        cin>>x;
        ans ^= get(x);
    }
    cout<<(ans?"Alice":"Bob")<<endl;
}
signed main(){
    solve();
    // int n;
    // vector<int> a(n);
    // for(int i = 0;i<n;i++) cin>>a[i];

    return 0;
}