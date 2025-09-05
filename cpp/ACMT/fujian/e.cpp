#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 205;
int a, b;
vector<int> x;
signed solve()
{
    int sum = 0;
    cin >> a >> b;
    for (int i = 0; i < a; i++)
    {
        int temp;
        cin >> temp;
        x.push_back(temp);
        sum += temp;
    }
    sort(x.begin(), x.end());
    for (int i = 0; i < b; i++)
    {
        int y, cnt = 1;
        cin >> y;
        if (y > sum)
        {
            cout << "-1" << '\n';
            break;
        }
        while (y > x[a - cnt])
            ;
        {
            cnt++;
            y += x[a - cnt];
            if (y <= x[a - cnt])
            {
                cout << cnt << '\n';
                break;
            }
        }
    }
    return 0;
}
signed main()
{
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}