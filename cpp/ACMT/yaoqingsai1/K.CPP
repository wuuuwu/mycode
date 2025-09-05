#include<bits/stdc++.h>
using ll = long long;
using namespace std;
struct Flight {
    string flight;
    string Time;
};

bool compare(const Flight& a, const Flight& b) {
    if (a.Time!= b.Time) {
        return a.Time < b.Time;
    }
    else{
        return a.flight > b.flight;
    }
}

int main() {
    int N, T;
    cin >> N;
    vector<Flight> flights;
    for (int i = 0; i < N; ++i) {
        Flight f;
        cin >> f.flight >> f.Time;
        flights.push_back(f);
    }
    cin >> T;
    for (int i = 0; i < T; ++i) {
        string command;
        cin >> command;
        if (command == "CANCEL") {
            string cancelFlight;
            cin >> cancelFlight;
            for (auto it = flights.begin(); it!= flights.end(); ++it) {
                if (it->flight == cancelFlight) {
                    flights.erase(it);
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
    sort(flights.begin(), flights.end(), compare);
    for (const auto& f : flights) {
        cout << f.flight << " " << f.Time << endl;
    }
    return 0;
}