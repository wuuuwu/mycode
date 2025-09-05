#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
const int N = 2e5 + 10;
const int mod = 1000000007;
vector<char> a;
void solve()
{
    char s;
    for (int i = 0; cin >> s && s != 'E'; i++) // 用输入来判断循环条件！！！！
    {
        if (s == 'W')
            a.push_back('W');
        else
            a.push_back('L');
    }
    // while (1)
    // {
    //     string s;
    //     cin >> s;
    //     int xx = s.size();
    //     for (int i = 0; i < s.size(); i++)
    //     {
    //         if (s[i] == 'W')
    //         {
    //             a.push_back('W');
    //         }
    //         if (s[i] == 'L')
    //         {
    //             a.push_back('L');
    //         }
    //         if (s[i] == 'E')
    //         {
    //             goto A;
    //         }
    //     }
    // }
    // A:;
    int j = 1;
    int l = 0, r = 0;
    for (int i = 0; i < a.size(); i++)
    {
        if (a[i] == 'W')
        {
            l++;
        }
        else
        {
            r++;
        }
        if ((l >= 11 || r >= 11) && abs(l - r) >= 2)
        {
            cout << l << ':' << r << endl;
            l = 0;
            r = 0;
        }
        if (j == a.size())
        {
            cout << l << ':' << r << endl;
        }
        j++;
    }
    cout << endl;

    j = 1;
    l = 0;
    r = 0;
    for (int i = 0; i < a.size(); i++)
    {
        if (a[i] == 'W')
        {
            l++;
        }
        else
        {
            r++;
        }
        if ((l >= 21 || r >= 21) && abs(l - r) >= 2)
        {
            cout << l << ':' << r << endl;
            l = 0;
            r = 0;
        }

        if (j == a.size())
        {
            cout << l << ':' << r << endl;
        }
        j++;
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