#include <bits/stdc++.h>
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
const int N = 400 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;
int ne[2000000];
char b[2000000];

void solve() {
    scanf("%s", b);
    int lll = strlen(b);
    ne[0] = -1;
    int k = -1;
    for (int i = 1; i < lll; i++) {
        while (k > -1 && b[k + 1] != b[i]) {
            k = ne[k];
        }
        if (b[k + 1] == b[i]) {
            k++;
        }
        ne[i] = k;
    }
    int q = ne[lll - 1];
    q = q + 1;
    int ll = lll - q;
    if (lll % ll == 0) {
        if (ll == lll) {
            cout << lll << endl;
        } else {
            cout << 0 << endl;
        }
    } else {
        int ans = ll - q % ll;
        cout << ans << endl;
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}