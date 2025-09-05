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
const int N = 2e6 + 10;
const int mod = 1000000007;
int n;
string s[N];

bool check(char x) {
    if(x == 'A' || x == 'E' || x == 'I' || x == 'O' || x == 'U' || x == 'Y') {
        return true;
    }
    return false;
}

void solve()
{
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> s[i];
    }
    int pre = 0,cand = -1,candi = -1,ans = 0,f = 1;
    for(int i = 1; i <= n; i++) {
        for(int j = 0; j < min(3LL,(int)s[i].size()); j++) {
            if(i == n && i - pre <= 2) {
                ans += i - pre;
                break;
            }
            if(check(s[i][j])) {
                if(j != 0) {
                    cand = i + j;
                    candi = i;
                    break;
                }
                else {
                    ans += i - pre;
                    cand = -1;
                    candi = -1;
                    pre = i;
                }
            }
            if(i + j - pre > 2) {
                if(!check(s[i][j]) && (i - candi > 2 || cand == -1)) {
                    if(check(s[3 - (i - pre) + i][0]) || 3 - (i - pre) + i == n + 1) break;
                    f = 0;
                }
                else {
                    ans += cand - pre;
                    pre = candi;
                    cand = -1;
                    candi = -1;
                }
            }
        }
    }
    if(f == 0) cout << '*' << endl;
    else cout << ans << endl;
}

signed main()
{
    toffee;
    int t = 1;
    //cin >> t;

    while (t--)
    {
        solve();
    }
    return 0;
}