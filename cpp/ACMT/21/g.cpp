#include <iostream>//TLE！！！！
#include <string>
#include <unordered_set>

using namespace std;
// 计算子串的哈希值
unsigned long long has(const string& str) {
    unsigned long long hash_value = 0;
    for (char c : str) {
        hash_value = hash_value * 23 + c;  // 简单的哈希函数，可根据需要修改
    }
    return hash_value;
}

int main() {
    string S, T;
    cin >> S >> T;
    unsigned long long target_hash = has(T);
    unordered_set<unsigned long long> hashes;
    hashes.insert(target_hash);

    size_t len_T = T.length();
    size_t pos = S.find(T);
    while (pos!= string::npos) {
        S.erase(pos, len_T);
        for (size_t i = 0; i <= S.length() - len_T; ++i) {
            string sub = S.substr(i, len_T);
            unsigned long long sub_hash = has(sub);
            hashes.insert(sub_hash);
        }
        pos = S.find(T);
    }
    cout << S << endl;
    return 0;
}
