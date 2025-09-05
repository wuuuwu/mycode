#include <bits/stdc++.h>
using namespace std;

const int MAXN = 2e5 + 10; // 最大2*n个线段，预留空间足够

// 表示一条垂直线段（事件）
struct Line {
    int x;      // 当前扫描的x坐标
    int y1, y2; // 垂直线段覆盖的y区间 [y1, y2)
    int type;   // +1 表示矩形左边界（加入区域），-1 表示右边界（删除区域）

    bool operator<(const Line& rhs) const {
        return x < rhs.x; // 按x排序扫描
    }
};

// 线段树结构，每个节点维护一个y区间
struct SegmentTree {
    int l, r;   // 离散化后的y区间索引 [l, r)
    int cnt;    // 当前区间被覆盖的次数
    int len;    // 当前区间的有效长度（cnt > 0 的时候）
} tree[MAXN * 4];

vector<Line> lines; // 存储所有事件线
vector<int> Y;      // 存储所有出现过的y值，之后用于离散化

// 建树：递归构建线段树节点
void build(int l, int r, int p) {
    tree[p] = {l, r, 0, 0};
    if (l + 1 == r) return; // 叶子节点，区间长度为1
    int mid = (l + r) / 2;
    build(l, mid, p*2);
    build(mid, r, p*2+1);
}

// 更新：给区间 [L, R) 加上 val（+1 或 -1）
void update(int L, int R, int val, int p) {
    if (tree[p].r <= L || tree[p].l >= R) return; // 当前区间完全不相交
    if (tree[p].l >= L && tree[p].r <= R) {
        tree[p].cnt += val; // 当前区间完全包含在[L, R)，更新计数
    } else {
        update(L, R, val, p*2);
        update(L, R, val, p*2+1);
    }

    // 更新当前区间的有效长度
    if (tree[p].cnt > 0) {
        // 当前区间被覆盖，长度就是原区间长度
        tree[p].len = Y[tree[p].r] - Y[tree[p].l];
    } else if (tree[p].l + 1 == tree[p].r) {
        // 叶子节点且未被覆盖
        tree[p].len = 0;
    } else {
        // 合并两个儿子的长度
        tree[p].len = tree[p*2].len + tree[p*2+1].len;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    lines.reserve(n * 2);
    Y.reserve(n * 2);

    // 输入矩形并拆成线段事件
    for (int i = 0; i < n; ++i) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        // 插入两条竖线：左边界(+1)，右边界(-1)
        lines.push_back({x1, y1, y2, 1});
        lines.push_back({x2, y1, y2, -1});

        // 收集y坐标（用于后续离散化）
        Y.push_back(y1);
        Y.push_back(y2);
    }

    // 对y坐标去重排序，进行离散化
    sort(Y.begin(), Y.end());
    Y.erase(unique(Y.begin(), Y.end()), Y.end());

    // 将原y值映射为离散化后的索引
    auto getY = [&](int y) {
        return lower_bound(Y.begin(), Y.end(), y) - Y.begin();
    };

    // 离散化 y1, y2
    for (auto& l : lines) {
        l.y1 = getY(l.y1);
        l.y2 = getY(l.y2);
    }

    // 按照x坐标排序所有扫描线
    sort(lines.begin(), lines.end());

    // 构建线段树
    build(0, Y.size() - 1, 1);

    long long res = 0; // 最终结果

    // 遍历扫描线
    for (int i = 0; i + 1 < lines.size(); ++i) {
        // 对当前扫描线的y区间做更新
        update(lines[i].y1, lines[i].y2, lines[i].type, 1);

        // 下一个x - 当前x = 当前这段的宽度
        // tree[1].len 表示当前被覆盖的总y长度
        res += 1LL * tree[1].len * (lines[i + 1].x - lines[i].x);
    }

    cout << res << '\n';
    return 0;
}
