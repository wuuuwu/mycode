#include <iostream>
#include <vector>

int main() {
    int n;
    std::cin >> n;
    std::vector<int> potions(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> potions[i];
    }
    int left = 0, right = 0;
    int cur_sum = 0;
    int max_count = 0;
    while (right < n) {
        cur_sum += potions[right];
        while (cur_sum < 0) {
            cur_sum -= potions[left];
            left++;
        }
        max_count = std::max(max_count, right - left + 1);
        right++;
    }
    std::cout << max_count << std::endl;
    return 0;
}