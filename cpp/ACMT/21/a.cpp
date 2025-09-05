#include<bits/stdc++.h>
using namespace std;
#define lowbit(x) x&(-x)
#define int long long
const int N = 2e6+10;
int INF = 1e18;
int mod = 998244353;

int n;
int nex[N];
string s1, s2;

// KMP 算法函数，用于构建 next 数组
void kmp(string s) {
    // 从第二个字符开始遍历字符串 s
    for (int i = 2; i < s.size(); i++) {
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

// 解决问题的函数
void solve() {
    // 从标准输入读取两个字符串
    cin >> s1 >> s2;
    // 在 s1 前面添加一个空格，方便后续处理
    s1 = " " + s1;
    // 在 s2 前面添加一个空格，方便后续处理
    s2 = " " + s2;
    // 调用 kmp 函数计算 s2 的 next 数组
    kmp(s2);
    // 初始化匹配指针 j 为 0
    int j = 0;
    // 遍历 s1 进行匹配
    for (int i = 1; i < s1.size(); i++) {
        // 当 j 不为 0 且当前字符不匹配时，根据 next 数组回溯 j 的位置
        while (j && s1[i]!= s2[j + 1]) j = nex[j];
        // 如果当前字符匹配，将 j 加 1
        if (s1[i] == s2[j + 1]) j++;
        // 如果 j 等于 s2 的长度减 1，说明找到了一个匹配，输出匹配的起始位置
        if (j == s2.size() - 1) cout << i - s2.size() + 2 << endl;
    }
    // 输出 s2 的 next 数组
    for (int i = 1; i < s2.size(); i++) cout << nex[i] << " ";
    cout << endl;
}

// 主函数
signed main() {
    // 优化输入输出
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    // 测试用例数量
    int caset = 1;
    // 循环执行 solve 函数，这里只执行一次
    while (caset--) {
        solve();
    }
    return 0;
}