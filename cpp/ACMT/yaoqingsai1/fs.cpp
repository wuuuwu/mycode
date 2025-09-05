#include<bits/stdc++.h>
using ll = long long;
using namespace std;
// 判断一个数是否是恶魔留下的数字（非安全数字）
bool emo(ll num) {
    ll num1 = num;
    ll sum = 0;
    while (num) {
        int num2 = num % 10;
        sum += pow(num2, 3);
        num /= 10;
    }
    return sum == num1;
}

int main() {
    ll l, r;
    cin >> l >> r;
    int count = 0;
    for (ll i = l; i <= r; ++i) {
        if (!emo(i)) {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}