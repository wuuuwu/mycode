#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        vector<int> candies(n);
        for (int i = 0; i < n; ++i) {
            cin >> candies[i];
        }
        // 降序排列
        sort(candies.begin(), candies.end(), greater<int>());
        while (q--) {
            int x;
            cin >> x;
            int sum = 0;
            int count = 0;
            for (int i = 0; i < n; ++i) {  //检索
                sum += candies[i];
                count++;
                if (sum >= x) break;
            }
            if (sum < x) count = -1;
            cout << count << endl;
        }
    }
    return 0;
}