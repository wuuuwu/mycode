#include<bits/stdc++.h>
using ll = long long;
using namespace std;
// 判断一个数是否是恶魔留下的数字（非安全数字）
bool emo(string str) {
    int Sum = 0;
    for (char c : str) {
        int digit = c - '0';
        Sum += digit * digit * digit;
    }
    int num = stoi(str);
    return Sum == num;
}

int main() {
    ll l, r;
    cin >> l >> r;
    int count = 0;
    for (ll i = l; i <= r; ++i) {
        if (!emo(to_string(i))) {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}