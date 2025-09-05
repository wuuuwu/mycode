#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    int cnt = 1;
    while (t--) {
        int n;
        cin >> n;
        vector<int> W(n), B(n), g(n);
        for (int i = 0; i < n; i++) {
            cin >> W[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> B[i];
        }
        for (int i = 0; i < n; i++) {
            g[i] = B[i] - W[i] - 1;
        }
        int ans = 0;
        for (int i = 0; i < n; i++) {
            ans ^= g[i];
        }
        cout << "Case " << cnt++ << ":";
        if (ans == 0) {
            cout << " black wins\n";
        } else {
            cout << " white wins\n";
        }
    }
    return 0;
}
