#include<bits/stdc++.h>
using ll = long long;
using namespace std;
int main() {
    int k;
    cin >> k;
    if (k == 1) {
        cout << 0 << endl;
        return 0;
    }
    k--;
    int digit = 1;
    while (true) {
        int num_in_digit = 9 * llpow(10, (digit - 1) / 2);
        if (k < num_in_digit) break;
        k -= num_in_digit;
        digit++;
    }
    long long left = llpow(10, (digit - 1) / 2) + k - 1;
    string s = to_string(left);
    string palindrome;
    if (digit % 2 == 1) {
        palindrome = s + s.substr(0, s.size() - 1);
        reverse(palindrome.begin() + s.size(), palindrome.end());
    }
    else {
        palindrome = s + string(s.rbegin(), s.rend());
    }
    cout << stoi(palindrome) << endl;
    return 0;
}