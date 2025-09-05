#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n, m, x, y, z, p, T;
ll d[300010], f[300010];
int Find(int x) {
    if (x == f[x])
        return x;
    else {
        int fx = Find(f[x]);
        d[x] += d[f[x]];
        f[x] = fx;
        return f[x];
    }
}
signed main() {
    cin >> T;
    while (T--) {
        p = 0;
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            d[i] = 0, f[i] = i; //初始化d数组,d数组用来记录儿子与祖先之间的举例，f用来初始化
        for (int i = 1; i <= m; i++) {
            cin >> x >> y >> z;
            if (p == 1)
                continue;
            int fx = Find(x), fy = Find(y);
            if (fx != fy) {  //不同祖宗
                f[fy] = fx;  //合并
                d[fy] = d[x] + z - d[y]; //把对应的距离也合并
            } else {
                if (d[y] - d[x] != z) {  //相同的祖宗，但是距离不符合情况
                    p = 1;
                }
            }
        }
        if (!p)
            cout << "YES" << '\n';
        else
            cout << "NO" << '\n';
    }
    return 0;
}