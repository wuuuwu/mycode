
#include <bits/stdc++.h>
using namespace std;
#define int long long

const int BLOCK_SIZE = 300;
unordered_map<int, int> block[100010/BLOCK_SIZE + 5];
int a[100010];  // 存储当前每个位置的图书编码

void update(int pos, int old_val, int new_val) {
    int block_id = pos / BLOCK_SIZE;
    block[block_id][old_val]--;
    if (block[block_id][old_val] == 0) {
        block[block_id].erase(old_val);
    }
    block[block_id][new_val]++;
}

int query(int l, int r, int k) {
    int res = 0;
    // 左端不完整
    while (l % BLOCK_SIZE != 0 && l <= r) {
        if (a[l] == k) res++;
        l++;
    }
    //右端不完整
    while (r % BLOCK_SIZE != BLOCK_SIZE-1 && l <= r) {
        if (a[r] == k) res++;
        r--;
    }
    // 中间的完整块
    if (l > r) return res;
    
    int start_block = l / BLOCK_SIZE;
    int end_block = r / BLOCK_SIZE;
    for (int b = start_block; b <= end_block; b++) {
        if (block[b].count(k)) {
            res += block[b][k];
        }
    }
    return res;
}

// 调整main函数逻辑
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int n, m;
    cin >> n >> m;
    
    // 初始化分块
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        int block_id = i / BLOCK_SIZE;
        block[block_id][a[i]]++;
    }
    
    while (m--) {
        char op;
        cin >> op;
        if (op == 'C') {
            int pos, new_val;
            cin >> pos >> new_val;
            pos--;  // 转为0-based索引
            int old_val = a[pos];
            update(pos, old_val, new_val);
            a[pos] = new_val;
        } else {
            int l, r, k;
            cin >> l >> r >> k;
            l--; r--;  // 转为0-based索引
            cout << query(l, r, k) << '\n';
        }
    }
    return 0;
}