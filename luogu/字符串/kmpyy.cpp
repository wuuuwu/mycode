#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
#define PI acos(-1.0)
const int inf = 0x3f3f3f3f;
const int INF = 0x3f3f3f3f3f3f3f3f;
typedef __int128 lll;
const int N = 2e5 + 10;
const int mod = 1000000007;
// 计算部分匹配表（Next 数组）
vector<int> Next(const string &pattern)
{
    int m = pattern.length();
    vector<int> lps(m, 0);
    int len = 0;
    int i = 1;
    while (i < m)
    {
        if (pattern[i] == pattern[len])
        {
            len++;
            lps[i] = len;
            i++;
        }
        else
        {
            if (len != 0)
            {
                len = lps[len - 1];
            }
            else
            {
                lps[i] = 0;
                i++;
            }
        }
    }
    return lps;
}

// KMP 搜索函数，返回子串在主串中出现的所有位置
vector<int> KMP(const string &text, const string &pattern)
{
    vector<int> result;
    int n = text.length();
    int m = pattern.length();
    vector<int> lps = Next(pattern);
    int i = 0; // 文本串的索引
    int j = 0; // 模式串的索引
    while (i < n)
    {
        if (pattern[j] == text[i])
        {
            j++;
            i++;
        }
        if (j == m)
        {
            result.push_back(i - j);
            j = lps[j - 1];
        }
        else if (i < n && pattern[j] != text[i])
        {
            if (j != 0)
            {
                j = lps[j - 1];
            }
            else
            {
                i++;
            }
        }
    }
    return result;
}

int f[2010];
string a[2010];
void solve()
{
    string s1, s2;
    cin >> s1 >> s2;
    vector<int> ans = KMP(s1, s2);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] + 1 << endl;
    }
    vector<int> a = Next(s2);
    for (int i = 0; i < a.size(); i++)
    {
        cout << a[i] << " ";
    }
}

signed main()
{
    toffee;
    int t = 1; // 若只有一个测试用例，可初始化为 1
    // cin >> t; // 取消注释，正确读取测试用例数量

    while (t--)
    {
        solve();
        // if (t > 0)
        // cout << endl; // 若有多个测试用例，每个结果间换行
    }
    return 0;
}
