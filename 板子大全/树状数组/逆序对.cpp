#include <bits/stdc++.h>
using namespace std;


/*

class BIT {
    vector<int> tree;
    int n;
public:
    BIT(int size) : n(size), tree(size + 1, 0) {}

    void add(int x, int v) {
        for (; x <= n; x += x & -x)
            tree[x] += v;
    }

    int query(int x) {
        int res = 0;
        for (; x > 0; x -= x & -x)
            res += tree[x];
        return res;
    }
};

int countInversions(vector<int>& a) {
    int n = a.size();
    
    // 离散化
    vector<int> b = a;
    sort(b.begin(), b.end());
    b.erase(unique(b.begin(), b.end()), b.end());
    for (int& x : a) 
        x = lower_bound(b.begin(), b.end(), x) - b.begin() + 1;

    // 用树状数组统计逆序数
    BIT bit(n);
    int ans = 0;
    for (int i = n - 1; i >= 0; --i) {
        ans += bit.query(a[i] - 1); // 有多少比它小的
        bit.add(a[i], 1);           // 记录它出现了
    }
    return ans;
}
    
*/
int lowbit(int x) { return x & -x; }

vector<int> BIT;  
int N;

void add(int i, int v) {
    while (i <= N) {
        BIT[i] += v;
        i += lowbit(i);
    }
}

int query(int i) {
    int s = 0;
    while (i > 0) {
        s += BIT[i];
        i -= lowbit(i);
    }
    return s;
}

long long count(vector<int>& a){
    int n  =a.size();
    //离散
    vector<int> b = a;
    sort(b.begin(),b.end());
    b.erase(unique(b.begin(),b.end()),b.end());
    N = b.size();
    BIT.assign(N+1,0);
    
    long long inv = 0;
    for(int i = 0;i<n;i++)
    {
        int x = lower_bound(b.begin(),b.end(),a[i]) - b.begin() + 1;
        int less = query(x);
        inv += i - less;
        add(x,1);
    }
    return inv;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; 
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) 
        cin >> a[i];

    cout << count(a) << "\n";
    return 0;
}