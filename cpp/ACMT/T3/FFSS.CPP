#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    // 使用scanf和printf替代cin、cout进行输入输出，提升效率
    int t;
    scanf("%d", &t);
    while (t--) {
        int x, y;
        scanf("%d %d", &x, &y);
        vector<int> a(x);
        // 如果元素值范围已知且较小，可考虑用数组统计出现次数，这里假设元素值范围在[0, 100000]内，可根据实际调整
        int count[100001] = {0};
        for (int i = 0; i < x; i++) {
            scanf("%d", &a[i]);
            count[a[i]]++;
        }

        vector<int> aa;
        for (int i = 0; i < 100001; i++) {
            if (count[i] >= y) {
                aa.push_back(i);
            }
        }

        if (!aa.empty()) {
            int maxLen = 0;
            int start = 0, end = 0;
            int left = 0;
            for (int right = 0; right < aa.size(); right++) {
                // 使用双指针（快慢指针）思路高效判断连续区间
                if (right > 0 && aa[right]!= aa[right - 1] + 1) {
                    left = right;
                }
                int curLen = right - left + 1;
                if (curLen > maxLen) {
                    maxLen = curLen;
                    start = left;
                    end = right;
                }
            }
            printf("%d %d\n", aa[start], aa[end]);
        } else {
            printf("-1\n");
        }
    }
    return 0;
}