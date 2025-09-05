// /*
// 题目核心
// 给定一个长度为 n 的序列 a，以及 m 次查询，每次查询会指定一个区间 [l, r] 和一个值 x，需要计算该区间内所有小于等于 x 的元素的个数。
// 输入输出说明
// 输入：
// 第一行包含两个整数 n（序列长度）和 m（查询次数）。
// 第二行包含 n 个整数，代表序列 a 的元素。
// 接下来 m 行，每行包含三个整数 l, r, x，分别表示查询的区间左端点、右端点和比较值。
// 输出：
// 对于每次查询，输出一个整数，即区间 [l, r] 中小于等于 x 的元素个数。
// 数据规模
// 基础数据（20%）：n, m, a_i, l, r, x 均 ≤ 100。
// 中等数据（40%-60%）：上述参数 ≤ 10⁴ 至 10⁵。
// 大规模数据（80%-100%）：上述参数可达 2×10⁶，需高效算法处理。*/

#include <bits/stdc++.h>
using namespace std;
const int MAXN = 2e6 + 5;

struct Query {
    int l, r, x, idx;
} Q[MAXN];

int a[MAXN], ans[MAXN], tree[MAXN];
int n, m;

// 树状数组模板
inline void update(int x) {
    for(; x<=n; x+=x&-x) tree[x]++;
}

inline int query(int x) {
    int res = 0;
    for(; x>0; x-=x&-x) res += tree[x];
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> n >> m;
    vector<pair<int, int>> nums(n);
    
    // 读取原始数组并排序
    for(int i = 0; i < n; ++i) {
        cin >> a[i];
        nums[i] = {a[i], i+1}; // 位置从1开始 //绑定原始坐标
    }
    sort(nums.begin(), nums.end());
    
    // 读取查询并离线处理
    for(int i = 0; i < m; ++i) {
        cin >> Q[i].l >> Q[i].r >> Q[i].x;
        Q[i].idx = i;
    }
    sort(Q, Q + m, [](const Query& a, const Query& b) {
        return a.x < b.x;
    });
    
    // 扫描线处理
    int ptr = 0;
    for(int i = 0; i < m; ++i) {
        // 插入所有<=当前查询x的值
        while(ptr < n && nums[ptr].first <= Q[i].x) {
            update(nums[ptr].second);
            ++ptr;
        }
        // 计算区间和
        ans[Q[i].idx] = query(Q[i].r) - query(Q[i].l - 1);
    }
    
    // 输出结果
    for(int i = 0; i < m; ++i)
        cout << ans[i] << '\n';
    
    return 0;
}
