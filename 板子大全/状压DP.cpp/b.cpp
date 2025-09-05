#include <algorithm>
#include <cstring>
#include <cstdio>
#include <iostream>
using namespace std;

const int maxn = 450;

// 快速读取整数
int rd(){
    int x = 0, f = 1; 
    char c = getchar();
    // 跳过非数字字符，识别负号
    while (c < '0' || c > '9') { 
        if (c == '-') f = -1; 
        c = getchar(); 
    }
    // 读数字
    while (c >= '0' && c <= '9') {
        x = x * 10 + (c - '0');
        c = getchar();
    }
    return x * f; 
}

int N;                           // 城市数量
int c[maxn][maxn];               // c[i][j]：从城市 i 到 城市 j 的花费
int f[1 << 20][20];              // f[s][v]：在已访问城市集合 s，且当前在 v 城市时的最小花费

int main(){
    // 读入城市数 N
    N = rd();
    // 读入距离矩阵
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            c[i][j] = rd();
        }
    }

    // 状态总数是 2^N，每个状态有 N 个可能的“终点” v
    // 我们用一个很大值（0x3f3f3f3f…）初始化所有状态，表示“尚未计算”或“不可达”
    memset(f, 0x3f, sizeof(f));

    // **终态**：已访问完所有城市 (s = (1<<N)-1)，并且回到起点 0 时，花费为 0
    // 习惯上把城市编号 0 作为起点，也可以选别的
    f[(1 << N) - 1][0] = 0;

    // **倒序枚举**所有子集 s（表示哪些城市已经被访问）  
    // 从 (1<<N)-2 开始，到 0 结束，确保后续需要的 f[s|...] 已经被计算
    for (int s = (1 << N) - 2; s >= 0; s--) {
        // 枚举「当前所在城市」v
        for (int v = 0; v < N; v++) {
            // 如果 v 不在已访问集合 s 中，则这个状态 f[s][v] 无意义，跳过
            if (((s >> v) & 1) == 0) continue;

            // 枚举下一个要访问的城市 u（u 不在 s 中）
            for (int u = 0; u < N; u++) {
                if ((s >> u) & 1) continue;  // u 已访问，跳过

                // 状态转移：
                // 从状态 (s ∪ {u}, u) 转移到 (s, v)
                // 意味着：我们先从 v 走到 u，花费 c[v][u]，之后完成剩余的行程
                int s2 = s | (1 << u);  
                f[s][v] = min(
                    f[s][v], 
                    f[s2][u] + c[v][u]
                );
            }
        }
    }

    // 最终答案：从起点 0 出发，访问完所有城市，然后回到 0 的最小花费
    // 即 f[0][0]
    cout << f[0][0] << "\n";
    return 0;
}
