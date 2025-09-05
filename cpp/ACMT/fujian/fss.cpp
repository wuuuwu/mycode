#include <bits/stdc++.h>
using namespace std;
long long T, n, k, a[1000005];
long long s[1000005], m;
long long x, ans;
long long l, r;
long long l1, r1;
int main()
{
    cin >> T;
    while (T--)
    {
        m = 0, ans = 0, l = 0, r = 0, l1 = 0; // 归零
        cin >> n >> k;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        sort(a + 1, a + 1 + n); // 排序
        for (int i = 1; i <= n; i++)
        {
            if (a[i] != a[i - 1])
            {
                if (x >= k && i != 1)
                    m++, s[m] = a[i - 1]; // 找出所有数量大于 k 的数。
                x = 1;
            }
            else
                x++;
        }
        if (x >= k)
            m++, s[m] = a[n]; // 最后一定要记得也判断一下。?
        x = 0;
        if (m == 0)
        {
            cout << -1 << endl;
            continue;
        } // 如果没有大于 k 的输出 -1。
        l = s[1]; // 记录左端点方便输出。
        for (int i = 1; i <= m; i++)
        {
            if (s[i] == s[i - 1] + 1)
                x++;
            else
            {
                if (ans < x)
                    ans = x, l1 = l; // 记录最大长度与其左端点。
                x = 1, l = s[i];     // 归一，并且更新左端点。
            }
        }
        if (ans < x)
            ans = x, l1 = l;                       // 最后再判断一次。
        cout << l1 << " " << l1 + ans - 1 << endl; // 输出区间。
    }
    return 0;
}