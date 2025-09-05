#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N, T;
    while (true) {
        cin >> N >> T;
        if (N == 0 && T == 0) {
            break;
        }

        int maxPleasure = 0;
        vector<int> pleasures;
        vector<int> times;

        for (int i = 0; i < N; i++) {
            int numOfEnding;
            cin >> numOfEnding;

            for (int j = 0; j < numOfEnding; j++) {
                int pleasure;
                cin >> pleasure;
                pleasures.push_back(pleasure);
            }

            for (int j = 0; j < numOfEnding; j++) {
                int t;
                cin >> t;
                times.push_back(t);
            }
        }

        vector<int> dp(T + 1, 0);

        for (int i = 0; i < pleasures.size(); i++) {
            for (int j = T; j >= times[i]; j--) {
                dp[j] = max(dp[j], dp[j - times[i]] + pleasures[i]);
            }
        }

        maxPleasure = dp[T];

        cout << maxPleasure << endl;
    }

    return 0;
}