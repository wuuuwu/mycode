#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int main()
{
    ios::sync_with_stdio(false), cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        int mn = 0x3f3f3f3f;
        for (auto &i : a)
            cin >> i, mn = min(mn, i);
        int ans = 0;
        for (auto &i : a)
            ans += (i - mn);
        cout << ans << endl;
    }
    return 0;
}