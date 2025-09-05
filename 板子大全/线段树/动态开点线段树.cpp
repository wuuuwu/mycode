
#include <iostream>
using namespace std;
#define int long long
const int MAX_N = 4e5 + 10;  // 扩大数组大小以适应动态开点
int cnt = 1, root = 1;       // 动态开点控制变量
int ls[MAX_N], rs[MAX_N];    // 左右子树指针
long long sum[MAX_N], add[MAX_N]; // 节点值和懒惰标记

// 新增动态开点的pushdown函数
void pushdown(int p, int s, int t) {
    if (add[p] && s != t) {
        int m = s + ((t - s) >> 1);
        
        // 动态创建左子树
        if (!ls[p]) ls[p] = ++cnt;
        sum[ls[p]] += add[p] * (m - s + 1);
        add[ls[p]] += add[p];
        
        // 动态创建右子树
        if (!rs[p]) rs[p] = ++cnt;
        sum[rs[p]] += add[p] * (t - m);
        add[rs[p]] += add[p];
        
        add[p] = 0;  // 清空当前节点标记
    }
}

// 修改后的update函数（使用引用传递节点指针）
void update(int l, int r, long long c, int s, int t, int &p) {
    if (!p) p = ++cnt;  // 动态创建新节点
    if (l <= s && t <= r) {
        sum[p] += c * (t - s + 1);
        add[p] += c;
        return;
    }
    pushdown(p, s, t);
    int m = s + ((t - s) >> 1);
    if (l <= m) update(l, r, c, s, m, ls[p]);
    if (r > m) update(l, r, c, m + 1, t, rs[p]);
    sum[p] = sum[ls[p]] + sum[rs[p]];  // 自动维护区间和
}

// 查询函数
long long getsum(int l, int r, int s, int t, int p) {
    if (!p) return 0;  // 空节点直接返回0
    if (l <= s && t <= r) return sum[p];
    pushdown(p, s, t);
    int m = s + ((t - s) >> 1);
    long long ans = 0;
    if (l <= m) ans += getsum(l, r, s, m, ls[p]);
    if (r > m) ans += getsum(l, r, m + 1, t, rs[p]);
    return ans;
}

// 修改main函数初始化方式
signed main() {
    int n, m;
    cin >> n >> m;
    
    // 动态初始化原始数组
    for (int i = 1; i <= n; ++i) {
        int val;
        cin >> val;
        update(i, i, val, 1, n, root);
    }
    
    while (m--) {
        char op;
        int  l, r ,idx;
        int k;
        cin >> op ;
        if (op == 'C') {
            cin >> idx;
            cin >> k;
            update(idx, idx, k, 1, n, root);
        } else {
            cin >> l >> r >> k;
            cout << getsum(l, r, 1, n, root) << endl;
        }
    }
    return 0;
}