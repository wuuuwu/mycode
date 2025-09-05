#include <iostream>
#include <vector>
#include <algorithm>

// 自定义比较函数
bool compare(const std::string& a, const std::string& b) {
    return a + b > b + a;
}

int main() {
    int n;
    std::cin >> n;
    std::vector<std::string> nums(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> nums[i];
    }
    // 使用自定义比较函数排序
    std::sort(nums.begin(), nums.end(), compare);
    std::string result;
    for (const auto& num : nums) {
        result += num;
    }
    std::cout << result << std::endl;
    return 0;
}