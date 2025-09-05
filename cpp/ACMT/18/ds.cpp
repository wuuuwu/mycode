#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// 结构体用于存储节目信息
struct Program {
    int start;
    int end;
};

// 比较函数，用于按照结束时间排序
bool compare(const Program& p1, const Program& p2) {
    return p1.end < p2.end;
}

int main() {
    int n;
    while (cin >> n && n!= 0) {
        vector<Program> programs(n);
        for (int i = 0; i < n; ++i) {
            cin >> programs[i].start >> programs[i].end;
        }
        // 按照结束时间排序
        sort(programs.begin(), programs.end(), compare);
        int count = 0;
        int last_end_time = 0;
        for (const auto& p : programs) {
            if (p.start >= last_end_time) {
                count++;
                last_end_time = p.end;
            }
        }
        cout << count << endl;
    }
    return 0;
}