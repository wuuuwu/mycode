#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    cout.tie(0);
    int T;
    cin >> T;
    while (T--)
    {
        double l;
        int d, r, x, y, ans;
        cin >> d >> r >> x >> y;
        if (abs(y) <= d)
        {
            ans = abs(abs(x) - r);
        }
        else
        {
            l = sqrt((abs(x) - 0) * (abs(x) - 0) + (abs(y) - d) * (abs(y) - d));
            l = fabs(l - r);
            // ans = round(l);
            if (int(l + 0.5) > (int)l)
            {
                ans = (int)l + 1;
            }
            else
            {
                ans = (int)l;
            }
        }
        cout << ans << endl;
    }
    return 0;
}