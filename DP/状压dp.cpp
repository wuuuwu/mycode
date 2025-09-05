// 用bit的位数来代表元素
// 00101 ->{0, 2}

// 判断是否在集合中
//  if ((mask >> i) & 1) == 1:
//      // 第i个元素在集合里
//  else:
//  不在

// 把第 i 个元素加入集合
// mask = mask | (1 << i)

// 把第 i 个元素从集合中移除
// mask = mask & (~(1 << i))

// 枚举集合中所有元素
/*
for i in range(n):
    if ((mask >> i) & 1) == 1:
        // 元素 i 在集合中

*/

#include <bits/stdc++.h>
using namespace std;

const int MAXN = 20; // 最大城市数
const int INF = 1e9;

int n;                   // 城市数
int dist[MAXN][MAXN];    // 城市间距离
int dp[1 << MAXN][MAXN]; // 状态压缩dp数组

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    vector<int> nums(n);
    for(int i = 0;i<n;i++)
    {
        cin>>nums[i];
    }
    dp[100][100];
    

    return 0;
}
