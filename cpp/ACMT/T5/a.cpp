#include <iostream>
#include <cstring>
#include <algorithm>
#include <queue>

using namespace std;

const int N = 250010;
typedef long long ll;
int n;
int w[N];
ll sum[N];
priority_queue<ll, vector<ll>, greater<ll>> q;

int main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> w[i];
        sum[i] = sum[i - 1] + w[i];
    }

    ll res = 0;
    q.push(0); // 记得加入sum[0]
    for (int i = 1; i <= n; i++)
    {
        if (!q.empty() && sum[i] - q.top() > 0)
        {
            res += sum[i] - q.top();
            q.pop();
            q.push(sum[i]); // 反悔
        }
        q.push(sum[i]);
    }
    cout << res << "\n";

    return 0;
}