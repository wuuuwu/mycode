#include <bits/stdc++.h>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
#define NO              \
	{                   \
		cout << "NO\n"; \
		return;         \
	}
#define YES              \
	{                    \
		cout << "YES\n"; \
		return;          \
	}
#define dbg(x) cout << #x << ": " << x << endl;
#define vdbg(v)           \
	cout << #v << ": ";   \
	for (auto &x : v)     \
		cout << x << " "; \
	cout << endl;
const int N = 2e5 + 10;
const int inf = LLONG_MAX / 2;
const int base = 122 - 97 + 1;
const int md = 1000000007;
const int mod = 998244353;
const double eps = 1e-9;
using namespace std;

struct info
{ // rewrite
	int x;
	info friend operator+(info a, info b)
	{
		info c;
		c.x = a.x + b.x;
		return c;
	}
};
class SegmentTree
{
public:
	SegmentTree(vector<info> &arr) : n(arr.size()), tree(4 * n), lazy(4 * n, 0)
	{ // 通过arr构建线段树
		exp = ceil(log2(n));
		build(arr, 1, 1, 1 << exp);
	}
	void section_modify(int L, int R, int v = 1)
	{
		modify_util(L, R, v, 1, 1, 1 << exp);
	} // 区间改
	void update(int x, info val)
	{
		update_util(x, val, 1, 1, 1 << exp);
	} // 单点具体改
	info query(int L, int R)
	{
		return query_util(L, R, 1, 1, 1 << exp);
	} // 查询
private:
	int n, exp;
	vector<info> tree;
	vector<int> lazy;

	void pushdown(int node, int start, int end)
	{
		if (!lazy[node])
			return;

		tree[node].x += lazy[node] * (end - start + 1); // 懒标记区间改rewrite

		if (start != end)
		{
			lazy[node << 1] += lazy[node];
			lazy[(node << 1) + 1] += lazy[node];
		}
		lazy[node] = 0;
	}
	void build(vector<info> &arr, int node, int start, int end)
	{
		if (start > n)
			return;
		if (start == end)
		{
			tree[node] = arr[start - 1];
			return;
		}
		int mid = (start + end) >> 1;
		build(arr, node << 1, start, mid);
		build(arr, (node << 1) + 1, mid + 1, end);
		tree[node] = tree[node << 1] + tree[(node << 1) + 1];
	}
	info query_util(int L, int R, int node, int start, int end)
	{
		pushdown(node, start, end);
		if (L <= start && end <= R)
			return tree[node];

		int mid = (start + end) >> 1;
		if (R <= mid)
			return query_util(L, R, node << 1, start, mid);
		if (L > mid)
			return query_util(L, R, (node << 1) + 1, mid + 1, end);

		return query_util(L, R, node << 1, start, mid) +
			   query_util(L, R, (node << 1) + 1, mid + 1, end);
	}
	void modify_util(int L, int R, int v, int node, int start, int end)
	{
		pushdown(node, start, end);
		if (R < start || end < L)
			return;
		if (L <= start && end <= R)
		{
			lazy[node] += v;
			pushdown(node, start, end);
			return;
		}

		int mid = (start + end) >> 1;
		modify_util(L, R, v, node << 1, start, mid);
		modify_util(L, R, v, (node << 1) + 1, mid + 1, end);
		tree[node] = tree[node << 1] + tree[(node << 1) + 1];
	}
	void update_util(int x, info val, int node, int start, int end)
	{
		pushdown(node, start, end);
		if (x < start || end < x)
			return;
		if (start == end)
		{
			tree[node] = val;
			return;
		}

		int mid = (start + end) >> 1;
		update_util(x, val, node << 1, start, mid);
		update_util(x, val, (node << 1) + 1, mid + 1, end);
		tree[node] = tree[node << 1] + tree[(node << 1) + 1];
	}
};

void solve()
{
	int n, q;
	cin >> n >> q;
	vector<info> v(n);
	for (int i = 0; i < n; i++)
		cin >> v[i].x;
	SegmentTree st(v); // 构建线段树
	int cnt = 0;
	int ans = 0;
	while (q--)
	{
		int op;
		int l, r;
		cin >> op >> l >> r;
		if (op == 1)
		{
			st.update(l, info{r}); // 单点改
		}
		else
		{
			cnt++;
			if (l != 1)
				ans ^= cnt * (st.query(1, r).x / 100 - st.query(1, l - 1).x / 100); // 区间查
			else
				ans ^= cnt * (st.query(1, r).x / 100);
		}
	}
	cout << ans << endl;
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t = 1;
	cin >> t;
	while (t--)
		solve();
	return 0;
}
