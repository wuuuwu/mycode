#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    cin >> input;
    string result;
    int len = 0; // 用于表示结果字符串的长度
    for (char c : input) {
        if (len > 0 && result[len - 1] == c) {
            len--; // 若当前字符和结果末尾字符相同，将结果长度减一，相当于删除末尾字符
        } else {
            result += c; // 不同时，添加到结果字符串末尾
            len++;
        }
    }
    cout << result << endl;
    return 0;
}