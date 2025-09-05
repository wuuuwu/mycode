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

vector<string> s;
vector<vector<vector<int>>> a;
int dx[8] = {-1, 1, 0, 0, -1, 1, -1, 1};
int dy[8] = {0, 0, -1, 1, -1, 1, 1, -1};
void solve()
{
    for (int i = 0; i < 10; i++)
    {
        cin >> s[i];
    }
    a.resize(10, vector<vector<int>>(10, vector<int>(10, 0)));
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            if (s[i][j] == '.')
            {
                for (int k = 0; k < 8; k++)
                {
                    int x = i + dx[k];
                    int y = j + dy[k];
                    if (x >= 0 && x < 10 && y >= 0 && y < 10 && s[x][y] == 'X')
                    {
                        a[i][j][k]++;
                    }
                }
            }
        }
    }
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            if (s[i][j] == '.')
            {
                int x1,x2,x3,x4;
                x1 = a[i][j][0]+a[i][j][1];
                x2 = a[i][j][2]+a[i][j][3];
                x3 = a[i][j][4]+a[i][j][5];
                x4 = a[i][j][6]+a[i][j][7];
                
            }
        }
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    // cin >> t;
    //  int T = t;
    //  cout << fixed << setprecision(12);
    //  freopen("restore.in", "r", stdin);
    //  freopen("restore.out", "w", stdout);
    while (t--)
    {
        // cout << "Case #" << T - t << ":\n";
        solve();
    }
    return 0;
}
