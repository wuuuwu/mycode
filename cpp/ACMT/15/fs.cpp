#include <iostream>//TLE
using namespace std;
#define ll long long
int main() {
    ll t;
    cin >> t;
    while (t--) {
        ll n, x, y;
        cin >> n >> x >> y;
        ll a[n];
        long long prefixSum[n + 1] = {0};
        for (ll i = 0; i < n; i++) {
            cin >> a[i];
            prefixSum[i + 1] = prefixSum[i] + a[i]; //前缀和
        }
        
        ll count = 0;
        for (ll i = 0; i < n; i++) {
            for (ll j = i + 1; j < n; j++) {
                long long sum = prefixSum[n] - a[i] - a[j]; //双指针
                if (sum >= x && sum <= y) {
                    count++;
                }
            }
        }
        cout << count << endl;
    }
    return 0;
}