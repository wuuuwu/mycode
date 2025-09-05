#include <bits/stdc++.h>
#include <random>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
#define all(x) begin(x), end(x)
#define dbg(x) cout << #x << ": " << x << endl;
#define vdbg(v)           \
    cout << #v << ": ";   \
    for (auto &x : v)     \
        cout << x << " "; \
    cout << endl;
const int N = 1e6 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

const int MAXN = 1e6 + 5;
int n;          // 数组大小
int a[MAXN];    // 原始数组
int tree[MAXN]; // 树状数组

// 计算lowbit
int lowbit(int x) {
    return x & (-x);
}

// 单点更新：将位置i的值增加val
void update(int i, int val) {
    while (i <= n) {
        tree[i] += val;
        i += lowbit(i); // 向上更新相关节点
    }
}


// 前缀和查询：计算[1,i]的和
int query(int i) {
    int sum = 0;
    while (i > 0) {
        sum += tree[i];
        i -= lowbit(i); // 向上累加相关节点
    }
    return sum;
}

// 单点查询：获取位置i的值
int point_query(int i) {
    return query(i);
}
// 区间更新：[l, r] += val
void range_update(int l, int r, int val) {
    update(l, val);
    update(r + 1, -val);
}

// 区间查询：[l, r]的和
int range_query(int l, int r) {
    return query(r) - query(l - 1);
}

// 初始化树状数组
void build1() {
    for (int i = 1; i <= n; i++) {
        update(i, a[i]);
    }
}

// 初始化树状数组（使用差分）
void build2() {
    // 初始化为0，然后使用区间更新来构建差分数组
    memset(tree, 0, sizeof(tree));
    for (int i = 1; i <= n; i++) {
        range_update(i, i, a[i]);
    }
}


void solve(){
    int q;
    cin>>n>>q;
    for(int i = 1;i<=n;i++) cin>>a[i];
    build2();

    for(int i = 0;i<q;i++)
    {
        int op;
        cin>>op;
        if(op == 1)
        {
            int l,r,x;
            cin>>l>>r>>x;
            range_update(l,r,x);
        }
        else if(op == 2)
        {
            int ii;
            cin>>ii;
            cout<<point_query(ii)<<endl;
        }
    }

}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    //cin >> t;
    // int T = t;
    // cout << fixed << setprecision(12);
    // freopen("restore.in", "r", stdin);
    // freopen("restore.out", "w", stdout);
    while (t--)
    {
        // cout << "Case #" << T - t << ":\n";
        solve();
    }
    return 0;
}
