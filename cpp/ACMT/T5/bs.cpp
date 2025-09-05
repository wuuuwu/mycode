#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main()
{
    string a;
    int ans = 0, k = 0;

    cin >> a;
    int n = a.size();
    for (int i = 0; i < n; i++)
    {
        if (a[i] == '1')
            k++;
        else
            ans += k; // 统计逆序对个数
    }
    cout << ans << endl;
    if (ans % 3 != 0)
        cout << "Alice"; // 不能整除 Alice赢
    else
        cout << "Bob"; // 整除 Bob赢
    return 0;
}