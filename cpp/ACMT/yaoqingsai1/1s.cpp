#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto &it : a) cin >> it;
    int chaxun;
    cin >> chaxun;
    while (chaxun--)
    {
        int x;
        cin >> x;
        x--;
        int cnt1 = 0;
        for (int i = 0; i < x; i++)
        {
            if (a[x] > a[i])
                cnt1++;
            else
            {
                cnt1++;
                break;
            }
        }
        int cnt2 = 0;
        for (int i = x + 1; i < n; i++)
        {
            if (a[x] > a[i])
                cnt2++;
            else
            {
                cnt2++;
                break;
            }
        }
        cout << cnt1 << " " << cnt2 << endl;
    }
    return 0;
}