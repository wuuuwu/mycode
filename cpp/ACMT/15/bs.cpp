#include <iostream>
#include <vector>
using namespace std;

#define endl "\n"
#define ll long long
#define PI acos(-1.0)
#define E exp(1.0)
const int inf = 0x3f3f3f3f;
//const int INF = 0x3f3f3f3f3f3f3f3f;
const int N = 1e6 + 50;
const int ovo = 0;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int reci, t, q;
    cin >> reci >> t >> q;

    // 差分数组
    vector<ll> diff(N, 0);
    for (ll i = 0; i < reci; i++)
    {
        ll l, r;
        cin >> l >> r;
        diff[l - 1]++;
        if (r < N)
        {
            diff[r]--;
        }
    }

    // 还原原数组
    vector<ll> a(N, 0);
    a[0] = diff[0];
    for (ll i = 1; i < N; i++)
    {
        a[i] = a[i - 1] + diff[i];
    }
    //前缀和拉满了
    vector<ll> prefixSum(N, 0);
    prefixSum[0] = (a[0] >= t)? 1 : 0;
    for (ll i = 1; i < N; ++i) {
        prefixSum[i] = prefixSum[i - 1] + ((a[i] >= t)? 1 : 0);
    }

    for (ll i = 0; i < q; ++i) {
        ll l, r;
        cin >> l >> r;
        ll cnt;
        if (l == 1) {
            cnt = prefixSum[r - 1];
        } else {
            cnt = prefixSum[r - 1] - prefixSum[l - 2];
        }
        cout << cnt << endl;
    }
    return 0;
}