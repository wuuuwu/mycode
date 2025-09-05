#include <bits/stdc++.h>
#include <random>
#define endl '\n'
#define int long long
#define pii pair<int, int>
#define dbl long double
#define all(x) begin(x), end(x)
#define dbg(x) cout << #x << ": " << x << endl;
#define vdbg(v) cout << #v << ": "; for (auto& x : v) cout << x << " "; cout << endl;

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

