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
const int N = 1e5 + 10;

void solve()
{
    int n;
    cin >> n;
    string str;
    cin >> str;
    // int ans = 0;
    int idxs, idxe;
    for (int i = 0; i < n; i++)
    {
        if (str[i] == 's')
        {
            idxs = i;
        }
        if (str[i] == 'e')
        {
            idxe = i;
        }
    }

    //
    if ((str[idxs - 1] == 'o' || str[idxs + 1] == 'o') && (str[idxe - 1] == 'o' || str[idxe + 1] == 'o'))
    {
        cout << "-1" << endl;
        return;
    }
    if (abs(idxs - idxe) == 1)
    {
        cout << "-1" << endl;
        return;
    }

    // el,er;
    int ans = 2;

    int fel = 0;
    for (int i = idxe; i >= 0; i--)
    {
        if (str[i] == 's')
            break;
        if (str[i] == 'o')
        {
            fel = 1;
            break;
        }
        if ((str[i] == '#' || i == 0) && fel == 0)
        {
            ans--;
            break;
        }
    }
    int fer = 0;
    for (int i = idxe; i < n; i++)
    {
        if (str[i] == 's')
            break;
        if (str[i] == 'o')
        {
            fer = 1;
            break;
        }
        if ((str[i] == '#' || i == n - 1) && fer == 0)
        {
            ans--;
            break;
        }
    }
    int ans2 = 2;
    int fsl = 0;
    for (int i = idxs; i >= 0; i--)
    {
        if (str[i] == 'e')
            break;
        if (str[i] == 'o')
        {
            fsl = 1;
            break;
        }
        if ((str[i] == '#' || i == 0) && fsl == 0)
        {
            ans2--;
            break;
        }
    }

    int fsr = 0;
    for (int i = idxs; i < n; i++)
    {
        if (str[i] == 'e')
            break;
        if (str[i] == 'o')
        {
            fsr = 1;
            break;
        }
        if ((str[i] == '#' || i == n - 1) && fsr == 0)
        {
            ans2--;
            break;
        }
    }
    ans  = min(ans,ans2);
    // if (ans2 == 0)
    // {
    //     cout << ans2 << endl;
    //     return;
    // }

    // if ((fel && fer) && (fsl || fsr))
    // {
    //     ans = 2;
    //     int cnt1 = 0, cnt2 = 0;
    //     if (fel)
    //         cnt1++;
    //     if (fer)
    //         cnt1++;
    //     if (fsl)
    //         cnt2++;
    //     if (fsr)
    //         cnt2++;
    //     ans = min(cnt1,cnt2);
    // }

        cout << ans << endl;
}
signed main()
{
    Tsq;
    int T = 1;
    // freopen("portals.in","r",stdin);
    cin >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}

