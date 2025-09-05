#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    // 读取序列的长度
    cin >> n;
    vector<int> a(n);
    int count_1 = 0, count_minus_1 = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        // 统计 1 和 -1 的数量
        if (a[i] == 1) {
            ++count_1;
        } else {
            ++count_minus_1;
        }
    }

    vector<int> result;
    // 交替添加 1 和 -1
    while (count_1 > 0 && count_minus_1 > 0) {
        result.push_back(1);
        --count_1;
        result.push_back(-1);
        --count_minus_1;
    }

    // 添加剩余的 1
    while (count_1 > 0) {
        result.push_back(1);
        --count_1;
    }
    // 添加剩余的 -1
    while (count_minus_1 > 0) {
        result.push_back(-1);
        --count_minus_1;
    }

    // 输出结果
    for (int i = 0; i < n; ++i) {
        if (i > 0) {
            cout << " ";
        }
        cout << result[i];
    }
    cout << endl;

    return 0;
}