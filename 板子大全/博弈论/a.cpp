#include <bits/stdc++.h>
using namespace std;
//X ⊕ n ⊕ n′= 0
//( X ⊕ n ⊕ n′)⊕( X ⊕ n)=0 ⊕ ( X ⊕ n).
//( X ⊕ X ) ⊕ ( n ⊕ n ) ⊕ n′ = 0 ⊕ ( X ⊕ n).
//0 ⊕ 0 ⊕ n′ = X ⊕ n⟹n′ = X ⊕ n.

int countW(const vector<int>& piles) {
    int X = 0;
    // 计算所有石子的异或值
    for (int n : piles) {
        X ^= n;
    }
    // 如果异或结果为0，直接返回0（处于必败态）
    if (X == 0) {
        return 0;
    }
    int count = 0;
    // 遍历每个石子堆寻找合法移动
    for (int n : piles) {
        // 当且仅当 n > (n ^ X) 时可以找到合法移动
        // 因为需要保证取出石子后剩余数量为 (n ^ X)
        if (n > (n ^ X)) {
            count++;
        }
    }
    return count;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 持续处理多个测试用例直到遇到M=0
    while (true) {
        int M;
        if (!(cin >> M) || M == 0) {
            break;
        }
        vector<int> piles(M);
        for (int i = 0; i < M; i++) {
            cin >> piles[i];
        }
        // 计算并输出必胜策略的数量
        int result = countW(piles);
        cout << result << "\n";
    }

    return 0;
}