#include<bits/stdc++.h>
using namespace std;
// 计算两个字符串的差异
int calculateDifference(const string& s1, const string& s2) {
    int diff = 0;
    for (size_t i = 0; i < s1.length(); ++i) {
        int charDiff = abs(static_cast<int>(s1[i]) - static_cast<int>(s2[i]));
        // 处理 'a' 和 'z' 的特殊情况
        if (s1[i] > s2[i]) {
            if (s1[i] == 'a') charDiff = 25;
            else if (s2[i] == 'z') charDiff = 1;
        } else if (s1[i] < s2[i]) {
            if (s2[i] == 'a') charDiff = 1;
            else if (s1[i] == 'z') charDiff = 25;
        }
        diff += charDiff;
    }
    return diff;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<string> words(n);
        for (int i = 0; i < n; ++i) {
            cin >> words[i];
        }
        int minDiff = INT_MAX;
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                int diff = calculateDifference(words[i], words[j]);
                if (diff < minDiff) {
                    minDiff = diff;
                }
            }
        }
        cout << minDiff << endl;
    }
    return 0;
}