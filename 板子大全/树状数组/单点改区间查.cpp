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
void build() {
    for (int i = 1; i <= n; i++) {
        update(i, a[i]);
    }
}
unordered_map<char,int> vis;
vector<vector<int>> pre;
void solve(){
    int n;
    cin>>n;
    
    string s;
    cin>>s;
    int idx = 0;
    for(int i = 0;i<n;i++)
    {
        if(!vis[s[i]])
        {
            vis[s[i]] = idx;
            idx++;
            pre.push_back({i});
        }
        else{
            pre[vis[s[i]]].push_back(i);
        }
    }
    for(int i = 0;i<pre.size();i++)
    {
        for(int j = 0;j<pre[i].size();j++)
        {
            cout<<pre[i][j]<<" ";
        }
        cout<<endl;
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;

    while (t--)
    {
        solve();
    }
    return 0;
}
