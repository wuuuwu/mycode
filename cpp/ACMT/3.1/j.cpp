#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
typedef __int128 lll;
const int N = 2e5 + 10;
const int mod = 1000000007;
// long long qpow(long long a, long long b, long long m = mod)
// {
//     long long result = 1;
//     a = a % m; // 预处理，确保 a 小于 m
//     while (b > 0)
//     {
//         // 如果 b 是奇数，乘上当前的 a
//         if (b & 1)
//         {
//             result = (result * a) % m;
//         }
//         // b 减半，a 平方
//         b >>= 1;
//         a = (a * a) % m;
//     }
//     return result;
// }
bool biao(int x, int y, int n, const vector<vector<bool>> &visited)
{
    return x >= 0 && x < n && y >= 0 && y < n && !visited[x][y];
}

int dx[] = {3, 3, -3, -3, 1, 1, -1, -1};
int dy[] = {1, -1, 1, -1, 3, -3, 3, -3};
bool dfs(int x, int y, int step, int n, vector<vector<bool>> &visited, vector<pair<int, int>> &path)
{
    visited[x][y] = true;
    path[step] = {x + 1, y + 1};
    if (step == n - 1)
    {
        return true;
    }
    for (int i = 0; i < 8; ++i)
    {
        int nextX = x + dx[i];
        int nextY = y + dy[i];
        if (biao(nextX, nextY, n, visited))
        {
            if (dfs(nextX, nextY, step + 1, n, visited, path))
            {
                return true;
            }
        }
    }

    visited[x][y] = false;
    return false;
}

void solve()
{
    int n;
    cin >> n;
    vector<vector<bool>> visited(n, vector<bool>(n, false)); // meiqu
    vector<pair<int, int>> path(n);
    if (dfs(0, 0, 0, n, visited, path))
    {
        cout << "POSSIBLE" << endl;
        for (const auto &p : path)
        {
            cout << p.first << " " << p.second << endl;
        }
    }
    else
    {
        cout << "IMPOSSIBLE" << endl;
    }
}

signed main()
{
    toffee;
    int t;
    t = 1;
    while (t--)
    {
        solve();
    }
    return 0;
}