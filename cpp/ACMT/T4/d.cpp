#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define end '\n'
#define int long long
const int N = 2e3 + 10;
const int mod = 1000000007;

void solve()
{
    int a[N], b[N];
    string s;
    cin >> s;
    s = ' ' + s;
    int num = 1;
    int flag = 0;
    for (int i = 1; i < s.size(); i++)
    {
        // int xxxx = s.size();
        char minn = s[i];
        int index;
        flag = 0;
        for (int j = i; j < s.size(); j++)
        {
            if (s[j] < minn)
            {
                minn = s[j];
                index = j;
                flag = 1;
            }
        }

        if (flag == 1)
        {
            swap(s[i], s[index]);
            a[num] = i;
            b[num] = index;
            num++;
        }
    }
    for (int i = num - 1; i >= 1; i--)
    {
        cout << b[i] << ' ' << a[i] << endl;
    }
}

signed main()
{
    toffee;
    int t;
    t = 1;
    while (t--)
    {
        solve();
    }
    return 0;
}