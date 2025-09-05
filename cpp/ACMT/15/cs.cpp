#include <bits/stdc++.h>
using namespace std;

#define endl "\n"
#define ll long long
#define PI acos(-1.0)
#define E exp(1.0)
const int inf = 0x3f3f3f3f;
// const int INF = 0x3f3f3f3f3f3f3f3f;
const int N = 1e6 + 50;
const int ovo = 0;
inline char Query(int x)
{
    cout << 'Q' << ' ' << x << endl;
    char ch;
    cin >> ch;
    return ch;
}
signed main()
{
    int xx = 1;
    while (xx--)
    {
        ll l = 1, r = 1e9;
        while (l <= r)
        {
            ll mid = (l + r) >> 1;
            char ch = Query(mid);
            if (ch == '=')
                break;
            if (ch == '<')
                r = mid - 1;
            if (ch == '>')
                l = mid + 1;
        }
    }

    return 0;
}