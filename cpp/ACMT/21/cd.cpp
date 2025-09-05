#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e6+10;

int nex[N];
string s2;

// KMP 算法函数，用于构建 next 数组
void kmp(string s) {
    int n = s.size();
    nex[0] = 0;
    nex[1] = 0;
    // 从第二个字符开始遍历字符串 s
    for (int i = 2; i < n; i++) {
        // j 初始化为前一个位置的 next 值
        int j = nex[i - 1];
        // 当 j 不为 0 且当前字符不匹配时，根据 next 数组回溯 j 的位置
        while (j && s[j + 1]!= s[i]) j = nex[j];
        // 如果当前字符匹配，将 j 加 1
        if (s[j + 1] == s[i]) j++;
        // 更新 next 数组在 i 位置的值
        nex[i] = j;
    }
}

int main()
{
    int n;
    cin >> n;
    cin >> s2;
    kmp(s2);
    cout << n - nex[n];
    return 0;
}