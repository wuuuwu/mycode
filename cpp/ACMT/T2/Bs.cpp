#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int t;
    std::cin >> t;
    while (t--) {
        int n;
        std::cin >> n;
        std::vector<int> nums(n);
        for (int i = 0; i < n; ++i) {
            std::cin >> nums[i];
        }

        bool found = false;
        // 对数组进行排序，方便统计每个元素出现的次数
        std::sort(nums.begin(), nums.end());
        int count = 1;
        for (int i = 0; i < n; ++i) {
            if (i + 1 < n && nums[i] == nums[i + 1]) {
                count++;
            } else {
                if (count >= 3) {
                    std::cout << nums[i] << std::endl;
                    found = true;
                    break;
                }
                count = 1;
            }
        }
        if (!found) {
            std::cout << -1 << std::endl;
        }
    }
    return 0;
}