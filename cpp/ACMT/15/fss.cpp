#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

#define int long long

signed main()
{
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(0);
    int t;
    cin >> t;
    while (t--)
    {
        int n, x, y;
        cin >> n >> x >> y;
        vector<int>num(n);
        int sum = 0;
        //前缀和
        for (int i = 0; i < n; i++)
        {
            cin >> num[i];
            sum += num[i];
        }
        //排序？
        sort(num.begin(), num.end(), greater<int>());
        int ans = 0;
        //二分查找
        for (int i = 0; i < n; i++)
        {
            int l = i, r = n;
            int sums = sum;
            while (l + 1 < r)
            {
                int mid = (l + r) >> 1;
                if (sums - num[i] - num[mid] >= x)r = mid;
                else l = mid;
            }
            if (r == n)continue;
            int mins = r;
            l = i, r = n;
            sums = sum;
            while (l + 1 < r)
            {
                int mid = (l + r) >> 1;
                if (sums - num[i] - num[mid] <= y)l = mid;
                else r = mid;
            }
            if (l == i)continue;
            int maxs = l;
            ans += maxs - mins + 1;
        }
        cout << ans << endl;
    }
}