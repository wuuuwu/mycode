#include<iostream>
#include<math.h>
#include<map>
#include<list>
#include<string>
#include<limits.h>
#include<vector>
#include<queue>
#include<algorithm>
#include<stack>
#include<set>
#include<sstream>
#include<utility>
using namespace std;

void solve() {
	int n, m; cin >> n >> m;
	vector<string> v(n);
	for (int i = 0; i < n; i++)
	{
		cin >> v[i];
	}

	int ans = INT_MAX;
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			int dif = 0;
			for (int k = 0; k < m; k++) {
				dif += abs(v[i][k] - v[j][k]);
			}
			if (dif < ans)ans = dif;
		}
	}
	cout << ans << "\n";
}

int main() {
	ios::sync_with_stdio(false); cin.tie(0);
	int t;
	cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}