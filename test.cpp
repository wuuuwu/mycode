#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long
#define double long double
#define PII pair<int, int>
#define pb push_back
#define sz(v) ((int)(v).size())
#define Tsq ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define dbg(x) cerr << x << ' ';
#define dbg1(x, y) cerr << x << ' ' << y << endl;
#define ce cerr << endl;
const int inf = 1e17;
const int mod = 998244353;
const double eps = 1e-9;
const int N = 1e6 + 10;
int n,m,x,y;

void solve() {
    vector<int> a(m + 1);
    cin >> n >> m >> x >> y;
    for(int i = 1; i <= m; i++) {
        cin >> a[i];
    }
    a[m + 1] = n + 1;
    int pre = 0,yu = 0,ans = 0;
    for(int i = 1; i <= m + 1; i++) {
        int cnt = 0;
        int len = a[i] - pre - 1;
        cnt += len / (y + 2) * 2;
        yu = len % (y + 2);
        
        if(yu > x) {
            cnt++;
            yu -= x + 1;
        }
        
        x = min(x,y - yu);
        dbg(x)
        pre = a[i];
        ans += cnt;
    }
    cout << ans << endl;
}
signed main() {
    Tsq;
    int T = 1;
    //cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}

PII cal(int pre, int len) {
    int val = min(y - pre, x);
    int temp = len % (y + 2);
    int cnt = 2 * (len / (y + 2));
    if(temp > val) {
        cnt++; temp -= val + 1;
    }
    return {cnt, temp};
}