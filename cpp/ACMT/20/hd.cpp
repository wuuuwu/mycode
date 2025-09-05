#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
#include<string>
#include<queue>
using namespace std;
#define endl '\n'
#define int long long
#define ll long long
#define N 200005
#define  INF 1e9+7
#define starlaw    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
int f[N];
int value[N];
int n,m;

void Init() {
    for (int i = 0; i <= n; i++) {
        f[i] = i;
        value[i] = 0;
    }
}
int find(int x)
{
    if (f[x] == x)
        return x;
    else
    {
        int p = f[x];
        f[x] = find(f[x]);
        value[x] = (value[x] + value[p]);
        return f[x];
    }
}
void unit(int x, int y, int d)
{
    int rootx = find(x);
    int rooty = find(y);
    if (rootx == rooty)
        return;
    else
    {
        value[rooty] = value[x] + d - value[y];//?
        f[rootx] = rooty;
        return;
    }
}
void solve()
{

    cin >> n >> m;
    Init();//初始化
    int ok = 1;
    for (int i = 1; i <= m; i++)
    {
        int x, y, dis;
        cin >> x >> y >> dis;
        int v = find(x);
        int u = find(y);
        if (v == u)
        {
            if (value[y] - value[x] != dis)
            {
                //cout << "NO" << endl;
                ok = 0;
                break;
            }
        }
        else {
            unit(x, y, dis);
        }
    }
    if (ok){cout << "YES" << endl;}
    else{
        cout << "NO" << endl;
    }
}
signed main()
{
    starlaw;
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}