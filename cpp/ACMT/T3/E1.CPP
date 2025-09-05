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
	int n, q; cin >> n >> q;
	vector<int> v(n);//用来存放糖的数量
	vector<int> b(n);//用来存储前缀和
	for (int i = 0; i < n; i++) {
		cin >> v[i];
	}
	sort(v.begin(), v.end());
	reverse(v.begin(), v.end());//数组倒置
	b[0] = v[0];
	for (int i = 1; i < n; i++) {
		b[i] = b[i - 1] + v[i];
	}

	while (q--) {
		int x; cin >> x;
		if (x > b[n - 1]) { cout << "-1\n"; continue; }
		if (x == b[n - 1]) { cout << n << "\n"; continue; }
		auto it = lower_bound(b.begin(), b.end(), x);

		cout << distance(b.begin(), it) + 1 << "\n";
	}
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