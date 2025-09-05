#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(string s) {
    int n = s.size();
    for (int i = 0; i < n/2; ++i) {
        if (s[i] != s[n-1-i]) return false;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int cnt0 = 0;
        for (char c : s) if (c == '0') cnt0++;

        bool isPalin = isPalindrome(s);

        if (isPalin) {
            // 完全回文情况（easy版逻辑）
            if (cnt0 == 1) {
                cout << "BOB\n";
            }
            else if (cnt0 == 2 && n%2==1 && s[n/2]=='0') {
                cout << "DRAW\n";
            }
            else if (cnt0 %2 == 1) {
                cout << "ALICE\n";
            }
            else {
                cout << "BOB\n";
            }
        }
        else {
            // 非回文，Alice 可以翻转
            int diff = 0;
            for (int i = 0; i < n/2; ++i) {
                if (s[i] != s[n-1-i]) diff++;
            }

            if (diff == 1 && cnt0 == 2 && n%2==1 && s[n/2]=='0') {
                // 特判 "1010" 这种情况（中间是0，只有两对0）
                cout << "DRAW\n";
            }
            else {
                // 非对称情况，Alice 可以翻转控制局面，直接赢
                cout << "ALICE\n";
            }
        }
    }
}
