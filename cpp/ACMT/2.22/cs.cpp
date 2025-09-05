#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;
#define endl '\n'
#define int long long
#define ll long long
#define N 200005
#define INF 1e9 + 7
#define starlaw ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
const int mod = 1e6 + 7;
int ans = INF;
int n = 0, w = INF, sum = 0;
bool ok = true;
struct coin
{
    int num;
    int ret;
};
bool cmp(coin a, coin b)
{
    return a.num > b.num;
}
map<int, int> mp;
vector<coin> coins(51);

void solve()
{
    cin >> n;
    // vector<int>g(n);
    int ok = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> coins[i].num;
        sum += coins[i].num;
        coins[i].ret = i;
        if (coins[i].num > 0)
            ok++;
    }
    if (sum % 2 == 1 || ok == 1)
        cout << "no" << endl;
    else
    {
        sum /= 2;
        sort(coins.begin(), coins.begin() + n, cmp);
        vector<int> ans1;
        vector<int> ans2;
        if (sum == 0)
        {
            cout << "yes" << endl;
            return;
        }
        for (int i = 0; i < sum; i++)
        {
            if (coins[0].num == 0 || coins[1].num == 0)
            {
                ok = false;
                break;
            }
            ans1.push_back(coins[0].ret + 1);
            ans2.push_back(coins[1].ret + 1);
            coins[0].num--;
            coins[1].num--;
            sort(coins.begin(), coins.begin() + n, cmp);
        }
        if (ok)
        {
            cout << "yes" << endl;
            for (int i = 0; i < sum; i++)
            {
                cout << ans1[i] << " " << ans2[i] << endl;
            }
        }
        else
            cout << "no" << endl;
    }
}
signed main()
{
    starlaw;
    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}