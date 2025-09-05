#include<map>
#include<set>
#include<fstream>
#include<queue>
#include<deque>
#include<stack>
#include<vector>
#include<string>
#include<iostream>
#include<algorithm>
#include<iterator>
#include<cstring>
#include<cstdio>
#include<cmath>
#include<cstdio>
#include<bitset>
#define endl '\n'
using namespace std;
using ll = long long;

int N = 0x7fffffff;
int a[100001], b[100001], mapn[100001], f[100001], len;

int main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int n; cin >> n;
	for (int i = 1; i <= n; ++i)
	{
		cin >> a[i]; //读入到a；
		mapn[a[i]] = i;//对应？
	}
	for (int i = 1; i <= n; ++i)
	{
		cin >> b[i];
		f[i] = N;//初始化f
	}
	for (int i = 1; i <= n; i++)
	{
		int l = 0, r = len, mid;
		if (mapn[b[i]] > f[len])
		{
			f[++len] = mapn[b[i]];
		}
		else
		{
			while (l < r)
			{
				mid = (l + r) / 2;
				if (f[mid] > mapn[b[i]])r = mid;
				else l = mid + 1;
			}
			f[l] = min(mapn[b[i]], f[l]);
		}
	}
	cout << len << '\n';

}