#include<bits/stdc++.h>
using ll = long long;
using namespace std;

struct Flight {
    string flight;
    string Time;
    int cancelled;  // 新增变量，用于标记航班是否被取消
};

// 比较函数，用于排序
bool compareFlights(const Flight& a, const Flight& b) {
    if (a.Time!= b.Time) {
        return a.Time < b.Time;
    }
    return a.flight > b.flight;
}

int main() {
    int N, T;
    cin >> N;
    vector<Flight> flights;
    // 读取原航班计划
    for (int i = 0; i < N; ++i) {
        Flight f;
        cin >> f.flight >> f.Time;
        f.cancelled = 0;  // 初始化时，航班都未被取消
        flights.push_back(f);
    }
    cin >> T;
    // 处理指令
    for (int i = 0; i < T; ++i) {
        string command;
        cin >> command;
        if (command == "CANCEL") {
            string cancelFlight;
            cin >> cancelFlight;
            for (auto& f : flights) {
                if (f.flight == cancelFlight) {
                    f.cancelled = 1;  // 标记航班被取消
                    break;
                }
            }
        } else if (command == "DELAY") {
            string delayFlight, newTime;
            cin >> delayFlight >> newTime;
            for (auto& f : flights) {
                if (f.flight == delayFlight) {
                    f.Time = newTime;
                    break;
                }
            }
        }
    }
    // 排序并输出
    sort(flights.begin(), flights.end(), compareFlights);
    for (const auto& f : flights) {
        if (f.cancelled == 0) {
            cout << f.flight << " " << f.Time << endl;
        }
    }
    return 0;
}