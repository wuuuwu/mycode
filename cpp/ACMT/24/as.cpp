#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main() {
    int t;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;
        int cnt = std::__popcount(x);
        if (cnt >= 3) {
            cout << "No,Commander" << "\n";
        } 
        
        else if (cnt == 1) {
            cout << x + 1 << "\n";
        } 

        else {
            int rightmost_ones = x & (-x);
            x += rightmost_ones;
            cout << x << "\n";
        }
    }
    return 0;
}