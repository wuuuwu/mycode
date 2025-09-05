#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 205;
int a, b;
vector<int> x;
int compare(int a, int b)
{
    if (a >= b)
        return 1;
    else
        return 0;
}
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
    sort(x.begin(), x.end(), compare);
    int pre[a];
    pre[0] = x[0];
    for (int i = 1; i < a; i++)
    {
        pre[i] = pre[i - 1] + x[i];
    }
    for (int i = 0; i < b; i++)
    {
        int num;
        cin >> num;
        if (num > sum)
        {
            cout << "-1" << '\n';
            break;
        }
        int l = 0, r = a - 1;
        while (l < r)
        {
            int mid = (l + r) >> 1;
            if (pre[mid] >= num)
            {
                r = mid;
            }
            else
            {
                l = mid + 1;
            }
        }
        cout << r + 1 << '\n';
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