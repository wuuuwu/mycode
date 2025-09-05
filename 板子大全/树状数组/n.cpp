#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;

const int maxn = 1000010;

int n, m, a[maxn], bit[maxn], vis[maxn], ans[maxn];

struct Query{
	int l, r;
	int pos;
}query[maxn];

bool cmp(Query a, Query b){
	return a.r < b.r;
}

int lowbit(int u){
	return u & -u;
}

long long sum(int u){
	int res = 0;
	while (u > 0){
		res += bit[u];
		u -= lowbit(u); 
	}
	return res;
}

void add(int u, int d){
	while (u <= maxn){
		bit[u] += d;
		u += lowbit(u);
	}
}

int main(int argc, char const *argv[]){
	//freopen("/Users/macbook/Desktop/算法分析/OJ-Codes/洛谷/input.in", "r", stdin);
	scanf("%d", &n);
	/* 注意 编号为0 到1000000 之间的整数 */
	for (int i = 1; i <= n; ++i)
		scanf("%d", &a[i]);
	scanf("%d", &m);
	for (int i = 1; i <= m; ++i){
		scanf("%d%d", &query[i].l, &query[i].r);
		query[i].pos = i;
	}
	sort(query + 1, query + 1 + m, cmp);
	int next = 1;
	for (int i = 1; i <= m; ++i){
		for (int j = next; j <= query[i].r; ++j){
			/* 如果该查询区间内，这个数字出现过 */
			if (vis[a[j]])		
				add(vis[a[j]], -1);
			add(j, 1);
			vis[a[j]] = j;
		}
		next = query[i].r + 1;
		ans[query[i].pos] = sum(query[i].r) - sum(query[i].l - 1);
	}
	for (int i = 1; i <= m; ++i)
		printf("%d\n", ans[i]);
	return 0;
}