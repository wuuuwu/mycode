#include<bits/stdc++.h>
using namespace std;
struct  node{
    int x,y;
}b[405];


int main(){
    int n,m,ans = 0;
    cin>>n>>m;
    for(int i = 1;i<=m;i++)
        cin>>b[i].x>>b[i].y;
    for (int i = 0; i < (1 << n); i++) {
        bool bj = false;  // 标记当前组合是否存在冲突

        // 检查每一对冲突材料，若都被选中，则认为有冲突
        for (int j = 1; j <= m; j++) {
            // 判断：位掩码 i 的第 (b[j].x-1) 位和第 (b[j].y-1) 位是否都为 1
            if ( (i & (1 << (b[j].x - 1))) 
              && (i & (1 << (b[j].y - 1))) ) {
                bj = true;  // 发现冲突
                break;      // 立即退出冲突检测循环
            }
        }

        // 如果没有冲突，就将这份披萨计入答案
        if (!bj) {
            ans++;
        }
    }

    // 输出合法披萨总数
    cout << ans;
    return 0;
    // int sum1 = 0,sum2 = 0;
    // vector<pair<int,int>> mao;
    // for(int i = 0;i<m;i++)
    // {
    //     int x,y;
    //     cin>>x>>y;
    //     mao.push_back({x,y});
    //     if(x==y)
    //         sum2++;
    //     else{
    //         sum1+=2;
    //     }
    // }
    // int ans = (n*n - n - sum1)/2 + (n-sum2)+1;
    // //cout<<(n*n - n - sum1)/2<<" "<<(n-sum2)<<endl;
    // cout<<ans<<endl;
}