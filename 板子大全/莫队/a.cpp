// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
// #define endl '\n'
// #define close ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
// const int N = 1e6 + 10;
// int a[N]; // 原始数组
// int B;    // 分块大小
// int belong[N]; // 每个元素所属的块
// int tot;       // 块的数量
// int L[N];       // 第i块的左端点
// int R[N];       // 第i块的右端点
// int lazy[N];    // 懒标记
// int n, q;       // 数组大小和查询次数
// void build()
// {
//     B = (int)sqrt(n);      // 分块大小
//     tot = (n + B - 1) / B; // 分块数量
//     for (int i = 1; i <= n; i++)
//     {
//         belong[i] = (i - 1) / B + 1; // 每个元素所属的块
//     }

//     for (int i = 1; i <= tot; i++) {
//         L[i] = (i - 1) * B + 1;
//         R[i] = min(i * B, n);
//     }
// }
// void modify_part(int id, int l, int r, int val)// 对第id块的[l,r]区间进行修改
// {
//     for (int i = l; i <= r; i++)
//     {
//         a[i] += val;                  // 更新原始数组
//     }
// }
// void modify(int l, int r, int val)       // 对[l,r]区间进行修改
// {
//     if (belong[l] == belong[r])           // 如果l和r在同一块内，直接调用modify_part
//     {
//         modify_part(belong[l], l, r, val);      // 对l和r所在的块进行修改
//         return;
//     }

//     modify_part(belong[l], l, R[belong[l]], val);        // 对l所在的块进行修改
//     modify_part(belong[r], L[belong[r]], r, val);          // 对r所在的块进行修改
//     for (int i = belong[l] + 1; i < belong[r]; i++)        // 对中间的块进行修改
//     {
//         lazy[i] += val;              // 标记懒标记
//     }
// }
// int query(int idx)
// {
//     return a[idx] + lazy[belong[idx]];
// }

// void solve()
// {
//     cin >> n;
//     for (int i = 1; i <= n; i++)
//     {
//         cin >> a[i];
//         //d[i] = a[i];
//     }
//     build();
//     q = n;
//     while (q--)
//     {
//         int op;
//         int l, r, val;
//         cin >> op;
//         cin >> l >> r >> val;
//         if (op == 0)
//         {
//             modify(l, r, val);
//         }
//         else
//         {
//             cout << query(r) << endl;
//         }
//     }
// }
// signed main()
// {
//     close;
//     solve();
//     return 0;
// }
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define close ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)

const int N = 1e6 + 10;
int a[N];       // 原始数组
int B;          // 分块大小
int belong[N];  // 每个元素所属的块
int lazy[N];    // 懒标记
int n;          // 数组大小

void build() {  // 分块预处理
    B = (int)sqrt(n);      // 分块大小
    for (int i = 1; i <= n; i++) {
        belong[i] = (i - 1) / B + 1; // 确定每个元素所属的块
    }
}

void modify(int l, int r, int val) { // 区间加法
    if (belong[l] == belong[r]) {    // 若在同一块内
        for (int i = l; i <= r; i++) {
            a[i] += val;             // 直接更新原数组
        }
        return;
    }
    
    // 更新左端点所在块的部分
    for (int i = l; i <= belong[l] * B; i++) {
        a[i] += val;
    }
    
    // 更新右端点所在块的部分
    for (int i = (belong[r] - 1) * B + 1; i <= r; i++) {
        a[i] += val;
    }
    
    // 中间块直接更新懒标记
    for (int i = belong[l] + 1; i < belong[r]; i++) {
        lazy[i] += val;
    }
}

int query(int idx) { // 单点查询
    return a[idx] + lazy[belong[idx]]; // 返回原值加上块的懒标记
}

signed main() {
    close;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    build();
    
    for (int q = 0; q < n; q++) {
        int op, l, r, val;
        cin >> op >> l >> r >> val;
        if (op == 0) {
            modify(l, r, val);
        } else {
            cout << query(r) << endl;
        }
    }
    return 0;
}