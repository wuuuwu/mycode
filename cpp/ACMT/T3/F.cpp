#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int x, y;
        cin >> x >> y;
        vector<int> a(x);
        unordered_map<int, int> m;
        for (auto &it : a) cin >> it;
        for (int i = 0; i < x; i++) {
            m[a[i]]++;
        }
        vector<int> aa;
        for (const auto& [key, value] : m) {
            if (value >= y) {
                aa.push_back(key);
            }
        }
        sort(aa.begin(), aa.end());
        if (!aa.empty()) {
            int maxLen = 0;  // 记录最大连续区间长度
            int start = 0, end = 0;  // 记录最大连续区间的起始和结束位置
            int curStart = 0;  // 当前连续区间的起始位置
            for (int i = 0; i < aa.size(); i++) {
                if (i == 0 || aa[i] == aa[i - 1] + 1) {
                    continue;
                } else {
                    int curLen = i - curStart;
                    if (curLen > maxLen) {
                        maxLen = curLen;
                        start = curStart;
                        end = i - 1;
                    }
                    curStart = i;
                }
            }
            // 处理最后一段连续区间情况
            int curLen = aa.size() - curStart;
            if (curLen > maxLen) {
                maxLen = curLen;
                start = curStart;
                end = aa.size() - 1;
            }
            cout << aa[start] << " " << aa[end] << endl;
        } else {
            cout << "-1" << endl;
        }
    }
    return 0;
}