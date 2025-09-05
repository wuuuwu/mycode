/*


1.1 单堆 Nim：必胜与必败的二重奏
游戏规则
桌上只有一堆石子，共
𝑁
N 颗。

两人轮流操作，每次至少取走 1 颗，可以取走多颗（最多取完整堆）。

谁取完最后一颗，谁就是胜者。

分析思路
状态划分

如果当前剩余石子为 0（空堆），到你回合就没得取，你 必败，称为 P 位（Previous player wins）。

如果当前剩余 ≥1，你可以一次性取完全部，让对手面临 0，自己 必胜，称为 N 位（Next player wins）。

递推与直观

当
𝑁
=
0
N=0，P 位。

对于任意
𝑁
>
0
N>0，你总有“取走
𝑁
N” 这一步骤，把对手送入 P 位，所以当前是 N 位。

这样，单堆 Nim 从来不需要复杂计算：

0 → 败

其他 → 胜

1.2 多堆 Nim：异或和的魔法
当舞台上出现多堆石子，规则不变，但策略骤然丰富。假设有
𝑚
m 堆，堆大小依次为
[
𝑎
1
,
𝑎
2
,
…
,
𝑎
𝑚
]
[a
1
​
 ,a
2
​
 ,…,a
m
​
 ]。

关键结论
计算二进制异或：

𝑋=𝑎1⊕𝑎2⊕⋯⊕𝑎𝑚.
X=a1⊕a2⊕⋯⊕am
 .
若𝑋≠0X=0，先手必胜（N 位）；若𝑋=0
X=0，先手必败（P 位）。

为什么异或？
零异或的稳定性：如果总异或为零，那么不论你对哪一堆做减法，都将打破这种“平衡”，使得结果非零；反过来，对手总能在他的回合把它再恢复为零。

非零异或的机会：当异或不为零，你可以找到一堆𝑎𝑖
ai
​
 ，使得

𝑎𝑖⊕𝑋<𝑎𝑖.
ai⊕X<ai
 .
将该堆减少到
 
𝑎𝑖′=𝑎𝑖⊕𝑋ai′ =ai⊕X，
这样整组异或变为
(
𝑎
1
⊕
⋯
⊕
𝑎
𝑖
′
⊕
⋯
⊕
𝑎
𝑚
)
=
𝑋
⊕
𝑎
𝑖
⊕
𝑎
𝑖
′
=
0
,
(a
1
​
 ⊕⋯⊕a
i
′
​
 ⊕⋯⊕a
m
​
 )=X⊕a
i
​
 ⊕a
i
′
​
 =0,
将桌面送入 P 位。

示例演练
假设有三堆，大小
[
3
,
 
4
,
 
5
]
[3,4,5]。

计算：
3
⊕
4
⊕
5
=
(
011
)
2
⊕
(
100
)
2
⊕
(
101
)
2
=
(
010
)
2
=
2
≠
0
3⊕4⊕5=(011)
2
​
 ⊕(100)
2
​
 ⊕(101)
2
​
 =(010)
2
​
 =2

=0。

先手必胜。

找到一堆可操作：

尝试堆 3：
3
⊕
2
=
1
<
3
3⊕2=1<3。
取走
3
−
1
=
2
3−1=2 颗后，堆变为
[
1
,
4
,
5
]
[1,4,5]，新异或
1
⊕
4
⊕
5
=
0
1⊕4⊕5=0。

此后无论对手怎么拿，你总能把局面恢复到异或 0，直到最后拿走最后一颗。*/


#include <bits/stdc++.h>
using namespace std;

// 计算多堆 Nim 的异或和
int nimXor(const vector<int>& piles) {
    int x = 0;
    for (int a : piles) {
        x ^= a;
    }
    return x;
}

// 给定当前堆列表和异或值 x≠0，找到一堆能操作的下标和减量
pair<int,int> findMove(vector<int>& piles) {
    int x = nimXor(piles);
    int m = piles.size();
    for (int i = 0; i < m; i++) {
        int target = piles[i] ^ x;
        if (target < piles[i]) {
            // 我们要将 piles[i] 减到 target：减量 = piles[i]−target
            return {i, piles[i] - target};
        }
    }
    return {-1, 0}; // 不应到这儿
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m;
    cin >> m; // 堆数
    vector<int> piles(m);
    for (int i = 0; i < m; i++) 
        cin >> piles[i];

    int x = nimXor(piles);
    if (x == 0) {
        cout << "先手必败\n";
    } else {
        cout << "先手必胜，";
        auto [i, take] = findMove(piles);
        cout << "从第 " << (i+1) << " 堆取 " << take << " 颗石子。\n";
    }

    return 0;
}
