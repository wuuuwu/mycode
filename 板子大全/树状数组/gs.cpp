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
vector<pii> nums;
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


map<int,int> mp;


void solve() {
    int n;
    cin >> n;
   
    for(int i = 0;i<n;i++)
    {
        int x;
        cin>>x;
        mp[x]++;
    }
    for(auto& [aa,b]:mp)
    {
        nums.push_back({aa,b});
    }
    for(int i = 0;i<nums.size();i++)
    {
        update(i,nums[i].second);
    }
    for(int i = 1;i<nums.size();i+=2)
    {
        int pp = (i+2)/2;
        int l = 1,r = nums.size();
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
