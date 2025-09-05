#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int t;
    std::cin >> t;
    while (t--) {
        int n;
        std::cin >> n;
        std::vector<int> a;
        for (int i = 0; i < n; ++i) {
            int x;
            std::cin >> x;
            a.push_back(x);
        }
        std::vector<int> temp;
        bool found = false;
        size_t start = 0;
        for (size_t i = 1; i < a.size(); ++i) {
            if (a[i] < a[i - 1]) {
                if (!found) {
                    start = i - 1;
                    found = true;
                }
            } else {
                if (found) {
                    found = false;
                    temp.insert(temp.end(), a.begin() + start, a.begin() + i);
                    a.erase(a.begin() + start, a.begin() + i);
                    std::reverse(temp.begin(), temp.end());
                    for (int& val : temp) {
                        val++;
                    }
                    for (int val : temp) {
                        a.insert(a.end(), val);
                    }
                    temp.clear();
                    i = start;
                }
            }
        }
        if (found) {
            temp.insert(temp.end(), a.begin() + start, a.end());
            a.erase(a.begin() + start, a.end());
            std::reverse(temp.begin(), temp.end());
            for (int& val : temp) {
                val++;
            }
            for (int val : temp) {
                a.insert(a.end(), val);
            }
        }
        for (int val : a) {
            std::cout << val << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}