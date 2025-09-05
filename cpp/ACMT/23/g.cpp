#include <map>
#include <set>
#include <fstream>
#include <queue>
#include <deque>
#include <stack>
#include <vector>
#include <string>
#include <iostream>
#include <algorithm>
#include <iterator>
#include <cstring>
#include <cstdio>
#include <cmath>
#include <cstdio>
#include <bitset>
#include <iomanip>
#define endl '\n'
#define int long long
#define Max(a, b) (((a) > (b)) ? (a) : (b))
#define Min(a, b) (((a) < (b)) ? (a) : (b))
#define answer ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
using namespace std;

const int N = 2 * 1e5;
int dp[N + 1][4];

signed main()
{
	answer;

	int n;
	cin >> n;
	string s;
	cin >> s;
	s = ' ' + s;
	for (int i = 1; i <= n; ++i)
	{
		if (s[i] == 'R')
		{
			dp[i][2] = max({dp[i - 1][1], dp[i - 1][3]}) + 1;
			dp[i][1] = max({dp[i - 1][2], dp[i - 1][3]});
			dp[i][3] = 0;
		}
		if (s[i] == 'P')
		{
			dp[i][3] = max({dp[i - 1][1], dp[i - 1][2]}) + 1;
			dp[i][2] = max({dp[i - 1][1], dp[i - 1][3]});
			dp[i][1] = 0;
		}
		if (s[i] == 'S')
		{
			dp[i][1] = max({dp[i - 1][2], dp[i - 1][3]}) + 1;
			dp[i][3] = max({dp[i - 1][1], dp[i - 1][2]});
			dp[i][2] = 0;
		}
	}
	cout << max({dp[n][1], dp[n][2], dp[n][3]});
	return 0;
}