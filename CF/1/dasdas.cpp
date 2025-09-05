#include <iostream>
#include <vector>
#include <string>

// 检查在给定的最大距离 d 下，满足条件的连续 'B' 段的数量是否不超过 k
bool check(int d, const std::vector<int> &a, const std::string &s, int k)
{
    char last = 'R';
    int cnt = 0;
    int n = a.size();
    for (int i = 0; i < n; ++i)
    {
        if (a[i] > d)
        {
            if (s[i] == 'B' && last != 'B')
            {
                ++cnt;
            }
            last = s[i];
        }
    }
    return cnt <= k;
}

int main()
{
    int t;
    std::cin >> t; // 读取测试用例的数量

    while (t--)
    {
        int n, k;
        std::cin >> n >> k; // 读取 n 和 k

        std::string s;
        std::cin >> s; // 读取字符串 s

        std::vector<int> a(n);
        for (int i = 0; i < n; ++i)
        {
            std::cin >> a[i]; // 读取数组 a
        }

        int l = 0, r = 1e9;
        int res = -1;

        // 二分查找
        while (l <= r)
        {
            int m = (l + r) / 2;
            if (check(m, a, s, k))
            {
                res = m;
                r = m - 1;
            }
            else
            {
                l = m + 1;
            }
        }

        std::cout << res << std::endl;
    }

    return 0;
}