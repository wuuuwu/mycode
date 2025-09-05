#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;

        vector<int> candies(n);
        for (int i = 0; i < n; ++i) {
            cin >> candies[i];
        }

        sort(candies.begin(), candies.end(), [](int a, int b) {
            return a > b;
        });

        vector<long long> prefix(n + 1, 0);
        for (int i = 1; i <= n; ++i) {
            prefix[i] = prefix[i - 1] + candies[i - 1];
        }

        for (int j = 0; j < q; ++j) {
            long long x;
            cin >> x;

            int left = 0, right = n;
            int ans = -1;
            while (left <= right) {
                int mid = left + (right - left) / 2;
                if (prefix[mid] >= x) {
                    ans = mid;
                    right = mid - 1;
                } else {
                    left = mid + 1;
                }
            }
            cout << ans << endl;
        }
    }
    return 0;
}