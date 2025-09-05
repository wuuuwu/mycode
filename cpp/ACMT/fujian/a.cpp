#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        string a;
        cin >> a;
        int x, y;
        x = a[0] + a[1] + a[2];
        y = a[3] + a[4] + a[5];
        if (x == y)
            cout << "yes" << '\n';
        else
            cout << "NO" << '\n';
    }
}