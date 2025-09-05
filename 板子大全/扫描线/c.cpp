#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 5e5 + 5;

int tree[MAXN], a[MAXN], temp[MAXN];

inline void update(int x, int n) {
    for(; x<=n; x+=x&-x) tree[x]++;
}

inline int query(int x) {
    int res = 0;
    for(; x>0; x-=x&-x) res += tree[x];
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    for(int i = 0;i<n;i++)
    {
        cin>>a[i];
        temp[i] = a[i];
    }

    sort(temp,temp+n);
    int len = unique(temp,temp + len) - temp;

    ll ans = 0;
    for(int i = n-1;i>=0;i--)
    {
        int idx = lower_bound(temp,temp+n,a[i]) - temp;
        ans+=query(idx);
        update(idx,len);
    }
    cout << ans << endl;
    return 0;
}