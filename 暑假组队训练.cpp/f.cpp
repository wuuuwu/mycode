#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long
#define double long double
#define PII pair<int,int>
#define pb push_back
#define sz(v) ((int)(v).size())
#define Tsq ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define dbg(x) cerr << x << ' ';
#define dbg1(x,y) cerr << x << ' ' << y << endl;
#define ce cerr << endl;
const int inf = 1e17;
const int mod = 998244353;
const double eps = 1e-9;
const int N = 1e5 + 10;
int n;
int a[N],b[N],c[N];
void solve() {
    cin >> n;
    for(int i = 1; i < n; i++) {
        cin >> a[i];
    }
    for(int i = 2; i <= n; i++) {
        b[i] = a[i - 1] + b[i - 1];
    }
    int p = 1,q = n;
    for(int i = 1; i <= n; i += 2) {
        c[i] = b[p++];
        if(q != p - 1) c[i + 1] = b[q--];
        dbg(c[i])
        dbg(c[i + 1])
    }
    
    int ans = 0,pre = 0,q1 = 0;
    for(int i = 1; i <= n; i++) {
        if(i & 1) {
            ans += q1;
            pre = b[i];
        }
        else {
            ans += (b[i] - pre) + q1;
            q1 += b[i] - pre;
        }
        cout << ans << ' ';
    }
    cout << endl;
}   
signed main() {
    Tsq;
    //freopen(".in","r",stdin);
    //freopen(".out","w",stdout);
    int T = 1;
    cin >> T;
    while(T--) {
        solve();
    }
    return 0;
}