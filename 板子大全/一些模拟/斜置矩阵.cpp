#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// 将 n×m 矩阵沿“\”方向（左下到右上）依次填写 nm, nm-1, …, 1
vector<vector<ll>> fillMatrix(int n, int m)
{
    vector<vector<ll>> a(n, vector<ll>(m));
    ll val = 1LL * n * m;
    // 对每条对角线 s = 0 … n+m-2
    for (int s = 0; s <= n + m - 2; ++s)
    {
        // 起点 i = min(s, n-1)，j = s - i
        int i = min(s, n - 1);
        int j = s - i;
        // 沿对角线走：每步 i--, j++
        while (i >= 0 && j < m)
        {
            a[i][j] = val--;
            --i;
            ++j;
        }
    }
    return a;
}

void printMatrix(const vector<vector<ll>> &a)
{
    for (const auto &row : a)
    {
        for (int j = 0; j < (int)row.size(); ++j)
        {
            cout << row[j] << (j + 1 < row.size() ? ' ' : '\n');
        }
    }
}

void solve()
{
    int n, m;
    cin >> n >> m;
    auto a = fillMatrix(n, m);
    cout << "YES\n";
    printMatrix(a);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}