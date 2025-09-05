#include<bits/stdc++.h>
#include<random>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int,int>
#define all(x) begin(x), end(x)
#define dbg(x) cout<<#x<<": "<<x<<endl;
#define vdbg(v) cout<<#v<<": ";for(auto& x:v)cout<<x<<" ";cout<<endl;
const int N = 400 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

typedef long long LL;

struct SegmentTreeNode {
    int l, r;         // 区间左右端点
    LL sum, add;      // 区间和，懒标记（加法）
    SegmentTreeNode *left, *right;
    
    SegmentTreeNode(int l, int r) : l(l), r(r), sum(0), add(0), left(nullptr), right(nullptr) {}
    
    // 计算区间长度
    int length() {
        return r - l + 1;
    }
    
    // 下推懒标记
    void pushdown() {
        if (add == 0) return;
        if (left) {
            left->sum += add * left->length();
            left->add += add;
        }
        if (right) {
            right->sum += add * right->length();
            right->add += add;
        }
        add = 0;  // 清空当前节点懒标记
    }
};

class SegmentTree {
private:
    SegmentTreeNode* root;
    vector<LL> arr;  // 原始数组

    // 构建线段树
    SegmentTreeNode* build(int l, int r) {
        SegmentTreeNode* node = new SegmentTreeNode(l, r);
        if (l == r) {
            node->sum = arr[l];
            return node;
        }
        int mid = (l + r) / 2;
        node->left = build(l, mid);
        node->right = build(mid + 1, r);
        node->sum = node->left->sum + node->right->sum;
        return node;
    }

    // 区间更新（加法）
    void updateRange(SegmentTreeNode* node, int L, int R, LL val) {
        if (L > node->r || R < node->l) return;
        if (L <= node->l && node->r <= R) {
            node->sum += val * node->length();
            node->add += val;
            return;
        }
        node->pushdown();  // 下推懒标记
        updateRange(node->left, L, R, val);
        updateRange(node->right, L, R, val);
        node->sum = node->left->sum + node->right->sum;
    }

    // 区间查询
    LL queryRange(SegmentTreeNode* node, int L, int R) {
        if (L > node->r || R < node->l) return 0;
        if (L <= node->l && node->r <= R) {
            return node->sum;
        }
        node->pushdown();  // 下推懒标记
        return queryRange(node->left, L, R) + queryRange(node->right, L, R);
    }

    // 释放内存
    void destroy(SegmentTreeNode* node) {
        if (!node) return;
        destroy(node->left);
        destroy(node->right);
        delete node;
    }

public:
    SegmentTree(const vector<LL>& _arr) {
        arr = _arr;
        root = build(0, arr.size() - 1);
    }

    ~SegmentTree() {
        destroy(root);
    }

    // 对外接口：区间更新
    void update(int L, int R, LL val) {
        updateRange(root, L, R, val);
    }

    // 对外接口：区间查询
    LL query(int L, int R) {
        return queryRange(root, L, R);
    }
};


void solve() {
    // 使用示例
    vector<int> arr = {1, 3, 5, 7, 9};
    SegmentTree st(arr);

    // 查询初始区间和
    cout << "Sum of [0, 4]: " << st.query(0, 4) << endl;  // 输出 25

    // 区间更新：[1, 3] 每个元素加 2
    st.update(1, 3, 2);

    // 查询更新后的区间和
    cout << "Sum of [1, 3]: " << st.query(1, 3) << endl;  // 输出 (3+2) + (5+2) + (7+2) = 21
}

signed main()
{
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int t = 1;
    //cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}