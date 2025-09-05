#include <bits/stdc++.h>
using namespace std;

// 判断当前局面是否为必败态（P-位）
bool isLosing(const vector<int>& heaps, int d) {
    // 假设石子数不超过 2^30
    for (int bit = 0; bit < 30; ++bit) {
        int cnt = 0;
        for (int x : heaps) {
            if ( (x >> bit) & 1 ) 
                ++cnt;
        }
        if (cnt % (d + 1) != 0) 
            return false;  // 存在一列打破平衡，必为必胜态
    }
    return true;  // 所有列都平衡 → P-位
}

// 在必胜态下，生成一个合法的取子操作
// 返回：{选中的堆下标, 取走的石子数}
pair<vector<int>, vector<int>> findWinningMove(vector<int> heaps, int d) {
    int n = heaps.size();
    // 找到某一位需要调整
    for (int bit = 29; bit >= 0; --bit) {
        int cnt = 0;
        vector<int> idx;
        for (int i = 0; i < n; ++i) {
            if ( (heaps[i] >> bit) & 1 ) {
                ++cnt;
                idx.push_back(i);
            }
        }
        int rem = cnt % (d + 1);
        if (rem != 0) {
            // 需要在这位上“去掉” rem 个 1
            // 我们可以在最多 d 堆中操作
            vector<int> pickIdx, removeCnt;
            for (int j = 0; j < rem; ++j) {
                int i = idx[j];
                // 将第 i 堆的这位清零：即从堆中取走 2^bit + （低位所有石子）
                int high = (heaps[i] >> (bit + 1)) << (bit + 1);
                int need = heaps[i] - high;
                pickIdx.push_back(i);
                removeCnt.push_back(need);
                heaps[i] = high;  // 模拟取走
            }
            return {pickIdx, removeCnt};
        }
    }
    // 不会走到这里（调用前应保证为必胜态）
    return {{}, {}};
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, d;
    cin >> n >> d;
    vector<int> heaps(n);
    for (auto& x : heaps) cin >> x;

    if (isLosing(heaps, d)) {
        cout << "Bob wins\n";
    } else {
        cout << "Alice wins\n";
        auto [idx, rem] = findWinningMove(heaps, d);
        // 输出操作示例
        cout << "从以下堆取子：\n";
        for (size_t i = 0; i < idx.size(); ++i) {
            cout << "  堆 " << idx[i]+1 << " 取走 " << rem[i] << " 个石子\n";
        }
    }
    return 0;
}
