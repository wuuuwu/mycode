#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> weights(n);
        for (int i = 0; i < n; ++i) {
            cin >> weights[i];
        }
        int left = 0, right = n - 1;
        int aliceWeight = 0, bobWeight = 0;
        int count = 0;
        while (left <= right) {
            // 当两者相等时，先记录当前数量，然后尝试继续吃
            if (aliceWeight <= bobWeight) {
                aliceWeight += weights[left];
                left++;
                count++;
            }
            if (bobWeight <= aliceWeight) {
                bobWeight += weights[right];
                right--;
                count++;
            }
            if (aliceWeight == bobWeight) {
                left++;
                right--;
            }
        }
        if(aliceWeight != bobWeight) count=0;
        cout << count << endl;
    }
    return 0;
}