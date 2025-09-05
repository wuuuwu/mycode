// #include <bits/stdc++.h>
// using namespace std;

// // —— 模块一：计算通用 SG 值 ——
// // moves: 一个 vector，包含所有允许的取子数（例如 {1,2,…,m}）
// vector<int> computeSG(int n, const vector<int>& moves) {
//     vector<int> sg(n+1, 0);
//     for (int i = 1; i <= n; ++i) {
//         unordered_set<int> S;
//         for (int take : moves) {
//             if (i - take >= 0) {
//                 S.insert(sg[i - take]);
//             }
//         }
//         // mex
//         int g = 0;
//         while (S.count(g)) ++g;
//         sg[i] = g;
//     }
//     return sg;
// }
#include <bits/stdc++.h>
using namespace std;

// —— Nim-k 限制每次最多取 d 的 SG 打表函数 ——
// // moves: 一个 vector，包含所有允许的取子数（例如 {1,2,…,m}）
vector<int> computeSG(int n, const vector<int>& moves, int d) {
    vector<int> sg(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        unordered_set<int> S;
        for (int x : moves) {
            if (x <= d && i - x >= 0) {
                S.insert(sg[i - x]);
            }
        }
        int g = 0;
        while (S.count(g)) ++g;
        sg[i] = g;
    }
    return sg;
}


