#include<bits/stdc++.h>
using namespace std;
#define lowbit(x) x&(-x)
#define int long long
const int N = 2e6 + 10;
int INF = 1e18;
int base = 131;
int mod = 998244353;

int has[N], p[N];

// 计算字符串 s 的哈希值并存入 has 数组
void get_has(string s) {
    // 初始化 has[0] 为 s[0] 对 mod 取模的值
    has[0] = s[0] % mod; 
    // 从 s 的第二个字符开始计算哈希值
    for (int i = 1; i < s.size(); i++) { 
        // 计算哈希值，公式为 has[i] = (has[i-1]*base + s[i])%mod
        has[i] = (has[i - 1] * base + s[i]) % mod; 
    }
}

// 计算子串 s[l...r] 的哈希值
int f(int l, int r) {
    // 根据字符串哈希公式计算哈希值
    return ((has[r] - has[l - 1] * p[r - l + 1]) % mod + mod) % mod; 
}

// 计算 p 数组，p[i] 存储 base 的 i 次幂对 mod 取模的结果
void solve() { 
    // 初始化 p[0] 为 1
    p[0] = 1; 
    // 计算 p[i]，从 i = 1 开始
    for (int i = 1; i < N; i++) { 
        // 计算 p[i]，公式为 p[i] = p[i-1]*base%mod
        p[i] = p[i - 1] * base % mod; 
    }
}

signed main() {
    // 优化输入输出流
    ios::sync_with_stdio(false); 
    cin.tie(0); 
    cout.tie(0); 
    int n;
    cin >> n; // 输入字符串的数量
    unordered_set<int> unique_hashes; // 使用 unordered_set 存储不同的哈希值
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        get_has(s); // 计算输入字符串的哈希值
        unique_hashes.insert(has[s.size() - 1]); // 存储字符串的最终哈希值
    }
    solve(); // 确保 p 数组被计算
    cout << unique_hashes.size() << endl; // 输出不同字符串的数量（通过不同哈希值判断）
    return 0;
}