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

const int MAXN = 1e5 + 10;
int tree[MAXN], n;

// 离散化相关
vector<int> nums;

int lowbit(int x) { return x & (-x); }

void update(int x, int v) {   //add v to x
    while (x <= nums.size()) {
        tree[x] += v;
        x += lowbit(x);
    }
}

int query(int x) {
    int res = 0;
    while (x > 0) {
        res += tree[x];
        x -= lowbit(x);
    }
    return res;
}

// 获取离散化后的索引
inline int getIdx(int x) {
    return lower_bound(nums.begin(), nums.end(), x) - nums.begin() + 1;
}

void solve() {
    cin >> n;
    vector<int> a(n), org(n);
    
    // 离散化处理
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        org[i] = a[i];
    }
    sort(a.begin(), a.end()); //排序
    nums.erase(unique(a.begin(), a.end()), a.end());  //去重
    nums = a;
    
    for (int i = 0; i < n; ++i) {
        int x = org[i];
        int pos = getIdx(x); //获取离散化后的索引
        update(pos, 1);  // 插入当前元素，并且计数+1
        
        if ((i + 1) % 2 == 1) {  // 奇数项时查询
            int k = (i + 2) / 2;  //第k小的数，也就是中位数
            // 二分查找中位数
            int l = 1, r = nums.size();
            while (l < r) {
                int mid = (l + r) >> 1;
                if (query(mid) >= k) r = mid;
                else l = mid + 1;
            }
            cout << nums[l-1] << endl;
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
