#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
#define PI acos(-1.0)
const int inf = 0x3f3f3f3f;
const int INF = 0x3f3f3f3f3f3f3f3f;
typedef __int128 lll;
const int N = 2e5 + 10;
const int mod = 1000000007;
long long qpow(long long a, long long b, long long m = mod)
{
    long long result = 1;
    a = a % m; // 预处理，确保 a 小于 m
    while (b > 0)
    {
        // 如果 b 是奇数，乘上当前的 a
        if (b & 1)
        {
            result = (result * a) % m;
        }
        // b 减半，a 平方
        b >>= 1;
        a = (a * a) % m;
    }
    return result;
}

// 素数线性筛法
vector<int> pri; // 存素数，注意N的大小
bool not_prime[N];
void pre(int n)
{
    for (int i = 2; i <= n; ++i)
    {
        if (!not_prime[i])
        {
            pri.push_back(i);
        }
        for (int pri_j : pri)
        {
            if (i * pri_j > n)
                break;
            not_prime[i * pri_j] = true;
            if (i % pri_j == 0)
            {
                // i % pri_j == 0
                // 换言之，i 之前被 pri_j 筛过了
                // 由于 pri 里面质数是从小到大的，所以 i 乘上其他的质数的结果一定会被
                // pri_j 的倍数筛掉，就不需要在这里先筛一次，所以这里直接 break
                // 掉就好了
                break;
            }
        }
    }
}


void solve()
{
    int n, k;
    cin >> n >> k;
    vector<vector<int>> a(n, vector<int>(k));
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < k; ++j)
        {
            cin >> a[i][j];
        }
    }
    int maxx = -1;
    vector<vector<int>> dp(n + 1, vector<int>(k + 1, 0));
    for (int i = 1; i <= n; ++i)
    {
        for (int j = 1; j <= k; ++j)
        {
            for (int p = 1; p <= j; ++p)
            {
                dp[i][j] = max({dp[i][j], dp[i - 1][p - 1] + a[i - 1][j - 1], dp[i - 1][j] + a[i - 1][j - 1]});
                maxx = max(maxx, dp[i][j]);
            }
        }
    }
    // cout << dp[n][k] << endl;
    cout << maxx << endl;
}

signed main()
{
    toffee;
    int t = 1;
    cin >> t;

    while (t--)
    {
        solve();
    }
    return 0;
}

/*
单点改，区间查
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
*/

/*
ll n;
ll a[100010],b[100010]; 
ll mul(ll A,ll B,ll mod) //快速乘取余 模板
{
    ll ans=0;
    while(B>0)
      {
        if(B & 1) ans=(ans+A%mod)%mod;
        A=(A+A)%mod;
        B>>=1;
      }
    return ans;
}
ll exgcd(ll A,ll B,ll &x,ll &y) //扩展欧几里得 模板
{
    if(!B)
      {
        x=1,y=0;
        return A;
      }
    ll d=exgcd(B,A%B,x,y);
    ll tmp=x;
    x=y , y=tmp-A/B*y;
    return d;
}
ll lcm(ll A,ll B) //求最小公倍数
{
    ll xxx,yyy;
    ll g=exgcd(A,B,xxx,yyy);
    return (A/g*B);
}
ll excrt() //重点:求解同余方程组
{
    ll x,y;
    ll M=b[1],ans=a[1]; //赋初值 
    //M为前k-1个数的最小公倍数，ans为前k-1个方程的通解
    for(int i=2;i<=n;i++)
      {
        ll A=M,B=b[i];
        ll C=(a[i]-ans%B+B)%B; //代表同余方程 ax≡c(mod b) 中a,b,c

        ll g=exgcd(A,B,x,y);
        //求得A,B的最大公约数，与同余方程ax≡gcd(a,b)(mod b)的解，

        if(C%g) return -1; //无解的情况

        x=mul(x,C/g,B); //求得x的值,x即t 
        ans+=x*M;  //获得前k个方程的通解
        M=lcm(M,B); //更改M的值
        ans=(ans%M+M)%M;
      }
    return ans;
}
int main()
{
    scanf("%lld",&n);
    for(int i=1;i<=n;i++)
      scanf("%lld%lld",&b[i],&a[i]);
    ll ans=excrt();
    printf("%lld",ans);
}*/

/*
const int N    = 5e5 + 10;
const int inf  = 1e18;
const int base = 1802479661;
const int mod  = 1000000007;
const int md   = 998244353;
const dbl eps  = 1e-9;

using namespace std;

int x, y;

// 扩展欧几里得
//求解 ax + by = gcd(a, b) 的一组整数解 (x, y)
//ax+by=g
// x,y是不断更新，最终得到正确答案

int exgcd(int a, int b) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int g = exgcd(b, a % b);
    int tmp = x;
    x = y;
    y = tmp - (a / b) * y;
    return g;
}

// 计算模逆元
int mod_inverse(int a, int m) {
    int g = exgcd(a, m);
    if (g != 1) return -1;           // 无逆元
    return (x % m + m) % m;
}

void solve() {
    int a, b;
    cin >> a >> b;
    cout << mod_inverse(a, b) << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
*/

/*
区间改，单点查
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

    int t = 1;
    while (t--)
    {
        // cout << "Case #" << T - t << ":\n";
        solve();
    }
    return 0;
}
*/

/*
区间改，区间查
const int MAXN = 1e6 + 5;
int n;          // 数组大小
int a[MAXN];    // 原始数组
int tree1[MAXN]; // 维护差分数组 d[i]
int tree2[MAXN]; // 维护 i*d[i]

// 计算lowbit
int lowbit(int x) {
    return x & (-x);
}

// 单点更新：将位置i的值增加val
void update(int tree[], int i, int val) {
    while (i <= n) {
        tree[i] += val;
        i += lowbit(i);
    }
}

// 前缀和查询：计算[1,i]的和
int query(int tree[], int i) {
    int sum = 0;
    while (i > 0) {
        sum += tree[i];
        i -= lowbit(i);
    }
    return sum;
}

// 区间更新：[l, r] += val
void range_update(int l, int r, int val) {
    update(tree1, l, val);
    update(tree1, r + 1, -val);
    update(tree2, l, l * val);
    update(tree2, r + 1, (r + 1) * (-val));
}

// 区间查询：[l, r]的和
int range_query(int l, int r) {
    auto sum = [](int x) {
        if (x == 0) return 0LL;
        return (x + 1) * query(tree1, x) - query(tree2, x);
    };
    return sum(r) - sum(l - 1);
}

// 初始化树状数组
void build() {
    memset(tree1, 0, sizeof(tree1));
    memset(tree2, 0, sizeof(tree2));
    
    vector<int> d(n + 2, 0); // 差分数组
    for (int i = 1; i <= n; i++) {
        d[i] = a[i] - a[i - 1];
    }
    
    for (int i = 1; i <= n; i++) {
        update(tree1, i, d[i]);
        update(tree2, i, i * d[i]);
    }
}

void solve() {
    int q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    build();

    for (int i = 0; i < q; i++) {
        int op;
        cin >> op;
        if (op == 1) { // 区间更新
            int l, r, x;
            cin >> l >> r >> x;
            range_update(l, r, x);
        } else if (op == 2) { // 区间查询
            int l, r;
            cin >> l >> r;
            cout << range_query(l, r) << endl;
        }
    }
}*/

/*
void dfs(vector<int>& vis,vector<int>&nums,vector<int>&cur)
{
    int n = nums.size();
    if(cur.size() == vis.size())
    {
        string s = "";
        for(auto& it:cur)
        {
            s += to_string(it);
        }
        ans.push_back(s);
        return;
    }

    for(int i = 0;i<n;i++)
    {
        if(!vis[i])
        {
            vis[i] = 1;
            cur.push_back(nums[i]);

            dfs(vis,nums,cur);

            vis[i] = 0;
            cur.pop_back();
        }
    }

}*/

/*
// —— 模块一：图的读取 ——
// 参数：节点数 n，边数 m
// 返回：邻接表 graph（0-based）
vector<vector<int>> readGraph(int n, int m) {
    vector<vector<int>> graph(n);
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        // 如果是无向图：
        graph[u].push_back(v);
        graph[v].push_back(u);
        // 如果是有向图，则取消上一行
    }
    return graph;
}

// —— 模块二：广度优先搜索 ——
// 参数：图 graph，起点 s
// 返回：dist，dist[i] 表示 s 到 i 的最短距离（若不可达则为 -1）
vector<int> bfs(const vector<vector<int>>& graph, int s) {
    int n = graph.size();
    vector<int> dist(n, -1);
    queue<int> q;
    
    dist[s] = 0;
    q.push(s);
    
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : graph[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    return dist;
}
*/