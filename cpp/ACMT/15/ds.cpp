#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N = 1000010;
LL a[N];
LL presum[N];
LL s[N];
int ans;

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        s[i] += s[i - 1] + (LL)a[i];
    }
    sort(a + 1, a + n + 1); // ？
    for (int i = 1; i <= n; i++)
        presum[i] += presum[i - 1] + (LL)a[i];
    bool flag = true;
    for (int i = 1; i <= n; i++)
    {
        if (s[i] == presum[i])
            ans++;
        else
            flag = false;
    }

    cout << ans << endl;
}