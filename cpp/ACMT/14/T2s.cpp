#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

// 辅助函数：计算字符串中元音字母的数量
int countVowels(const string& phrase) {
    string vowels = "aeiou";
    int count = 0;
    for (char c : phrase) {
        if (vowels.find(c)!= string::npos) {
            ++count;
        }
    }
    return count;
}

// 主函数：判断输入的三行是否构成俳句
string isHaiku() {
    vector<int> vowelCounts;
    for (int i = 0; i < 3; ++i) {
        string phrase;
        getline(cin >> ws, phrase);  // 读取一行并去除前导空格
        vowelCounts.push_back(countVowels(phrase));
    }
    if (vowelCounts == vector<int>{5, 7, 5}) {
        return "YES";
    } else {
        return "NO";
    }
}

int main() {
    cout << isHaiku() << endl;
    return 0;
}