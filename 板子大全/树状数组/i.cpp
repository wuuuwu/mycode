// #include<bits/stdc++.h>
// #define N 100009
// using namespace std;
// typedef long long ll;
// ll n,m,a[N],d[N],bit1[N],bit2[N];
// ll LSB(ll x)
// {
//     return x&(-x);
// }

// void add(ll x, ll value)
// {
//     ll id = x;
//     while(x<=n)
//     {
//         bit1[x] += value;
//         bit2[x] += value*id;
//         x+=LSB(x);
//     }
// }
// ll query(ll x)
// {
//     ll id = x,sum = 0;
//     while(x){
//         sum+=(id+1)*bit1[x] - bit2[x];
//         x -= LSB(x);
//     }
//     return sum;
// }

// void solve(){

//     cin>>n>>m;
//     for(ll i = 1;i<=n;i++)
//     {
//         cin>>a[i];
//         d[i] = a[i] - a[i-1];
//         add(i,d[i]- d[i-1]);
//     }
//     for(ll i = 1;i<=m;i++)
//     {
//         ll op;
//         cin>>op;
//         if(op == 1)
//         {
//             ll l,r,K,D;
//             cin>>l>>r>>K>>D;
//             add(l,K);
//             add(l+1,D-K);
//             add(r+1,-(r-l+1)*D-K);
//             add(r+2,K+(r-l)*D);
//         }
//         else{
//             ll p ;
//             cin>>p;
//             cout<<query(p);
//         }
//     }
// }

// int main(){
//     solve();
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i, a, n) for (int i = a; i < n; i++)
#define pb push_back;
#define mk make_pair
#define fi first
#define se second
typedef vector<int> VI;
typedef long long ll;
#define N 100006
#define lowbit(x) (x & (-x))  // 获取二进制最低位的1

// 全局变量声明
int _, n, m, cnt, temp, l, r, k, d2;
ll c[N], d[N], d1[N]; // c: a的差分数组，d/d1: 维护二阶差分的树状数组
ll a[N];               // 原始数组

// 单点查询函数
inline ll query1(int x) {
    ll s = 0, y = x;
    for (int i = x; i; i -= lowbit(i)) {
        // 使用差分数组计算原数组值：Σ[(x+1)*d[i] - d1[i]]
        s += d[i] * (y + 1) - d1[i];
    }
    return s;
}

// 树状数组更新操作
inline void add(int y, ll s) {
    ll x = y;
    for (; x <= n; x += lowbit(x)) {
        d[x] += s;      // 维护一阶差分
        d1[x] += s * y; // 维护二阶差分（考虑位置权重）
    }
}

void solve() {
    cin >> n >> m;
    // 初始化差分数组
    rep(i, 1, n + 1) {
        cin >> a[i];
        c[i] = a[i] - a[i - 1];  // 一阶差分
        add(i, c[i] - c[i - 1]); // 初始化二阶差分
    }
    
    rep(i, 0, m) {
        cin >> cnt;
        if (cnt == 1) {  // 区间修改操作
            cin >> l >> r >> k >> d2;
            // 四阶差分操作，实现区间等差数列更新：
            add(l, k);                     // 左端点加初始值
            add(l + 1, -k);                // 抵消前一个操作
            add(l + 1, d2);                // 开始等差数列公差
            add(r + 1, d2);                // 维持中间段的公差
            add(r + 1, -k - (r - l) * d2); // 右端点后取消公差影响
            add(r + 2, k + (r - l) * d2);  // 恢复后续区间状态
        }
        else {  // 单点查询操作
            cin >> temp;
            cout << query1(temp) << endl;  // 输出查询结果
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    _ = 1;
    while (_--)
    {
        solve();
        if (_)
            cout << endl;
    }
    return 0;
}
