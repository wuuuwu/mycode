#include <iostream>
using namespace std;
#define int long long
const int MAX_N = 1e5 + 10;  // 添加数组大小定义
int d[4 * MAX_N], b[4 * MAX_N], a[MAX_N];  // 添加全局数组声明

// 新增维护函数
void maintain(int p) {
    d[p] = d[p*2] + d[p*2+1];
}

// 新增标记下放函数
void pushdown(int p, int s, int t) {
    if (b[p] && s != t) {
        int m = s + ((t - s) >> 1);
        d[p*2] += b[p] * (m - s + 1);
        d[p*2+1] += b[p] * (t - m);
        b[p*2] += b[p];
        b[p*2+1] += b[p];
        b[p] = 0;
    }
}

void build(int s, int t, int p) {
    if (s == t) {
        d[p] = a[s];
        return;
    }
    int m = s + ((t - s) >> 1);
    build(s, m, p*2);
    build(m+1, t, p*2+1);
    maintain(p);  // 使用维护函数
}

void update(int l, int r, int c, int s, int t, int p) {
    if (l <= s && t <= r) {
        d[p] += (t - s + 1) * c;
        b[p] += c;
        return;
    }
    pushdown(p, s, t);  // 下放标记
    int m = s + ((t - s) >> 1);
    if (l <= m) update(l, r, c, s, m, p*2);
    if (r > m) update(l, r, c, m+1, t, p*2+1);
    maintain(p);  // 使用维护函数
}

int getsum(int l, int r, int s, int t, int p) {
    if (l <= s && t <= r) return d[p];
    pushdown(p, s, t);  // 下放标记
    int m = s + ((t - s) >> 1);
    int sum = 0;
    if (l <= m) sum = getsum(l, r, s, m, p*2);
    if (r > m) sum += getsum(l, r, m+1, t, p*2+1);
    return sum;
}

signed main() {
  int n, m;
  cin >> n >> m;
  for (int i = 1; i <= n; ++i) cin >> a[i];
  build(1, n, 1);
  
  while (m--) {
    int op, l, r, k;
    cin >> op >> l >> r;
    if (op == 1) {
      cin >> k;
      update(l, r, k, 1, n, 1);
    } else {
      cout << getsum(l, r, 1, n, 1) << endl;
    }
  }
  return 0;
}