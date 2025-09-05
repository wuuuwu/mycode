#include <iostream>
#include <string>
#include <stack>
using namespace std;
int main() {
    string input;
    cin >> input;
    stack<char> stk;
    for (char c : input) {
        if (!stk.empty() && stk.top() == c) {
            stk.pop();
        } else {
            stk.push(c);
        }
    }
    string result;
    while (!stk.empty()) {
        result = stk.top() + result;
        stk.pop();
    }
    cout << result << endl;
    return 0;
}