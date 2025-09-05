#include <bits/stdc++.h>
using namespace std;

inline int gcd(int a, int b) { b ? gcd(b, a % b) : a; }
signed main()
{
    int n;
    cin >> n;
    while (n--)
    {
        int a, b;
        cin >> a >> b;
        vector<int> num(n);
        for (int i = 0; i < n; i++)
        {
            cin >> num[i];
        }
        vector<int> pre1(n);
        vector<int> pre2(n);
        pre1[0] = num[0];
        for (int i = 1; i < n; i++)
        {
            pre1[i] = pre1[i - 1] + num[i];
        }
        reverse(num.begin(), num.end());
        for (int i = 1; i < n; i++)
        {
            pre2[i] = pre2[i - 1] + num[i];
        }
        int l = 0, r = n - 1;
        for (int i = 0; i < n; i++)
        {
            int x;
            x = pre1[r] - pre1[l];
            if (x == b)
            {
                cout << r + 1 + n - l;
            }
        }
    }
}