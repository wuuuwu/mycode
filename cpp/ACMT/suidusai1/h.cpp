#include <bits/stdc++.h>
using namespace std;
#define toffee               \
	ios::sync_with_stdio(0); \
	cin.tie(0);              \
	cout.tie(0)
#define end '\n'
#define int long long
const int N = 5e6 + 10;
const int mod = 1000000007;
int v, n;
int sum[20010];
int wupin[35];
void solve()
{
	cin >> v >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> wupin[i];
	}
	for (int i = 1; i <= n; i++)
	{
		for (int j = v; j >= wupin[i]; j--)
		{
			sum[j] = max(sum[j], sum[j - wupin[i]] + wupin[i]);
		}
	}
	cout << v - sum[v] << endl;
}

signed main()
{
	toffee;
	int t;
	t = 1;
	while (t--)
	{
		solve();
	}
	return 0;
}