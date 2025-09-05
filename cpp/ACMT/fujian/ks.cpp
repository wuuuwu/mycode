#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
char a[N], b[N];
vector<char> c;
map<char, char> mp;
void solve()
{
    int n;
    cin >> n;
    c.clear();
    mp.clear();
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        b[i] = a[i]; // 记录原始顺序
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
        if (a[i] != a[i - 1])
            c.push_back(a[i]); // 去重
    for (int i = 0; i < c.size(); i++)
        mp[c[i]] = c[c.size() - i - 1]; // 反转对应
    for (int i = 1; i <= n; i++)
        cout << mp[b[i]];
    cout << '\n';
}
int main()
{
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}