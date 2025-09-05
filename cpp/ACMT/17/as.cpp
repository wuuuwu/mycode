
#include <iostream>
#include <cstring>
using namespace std;

const int N = 9;
int n, k, ans;
bool col[N];
char board[N][N];

void dfs(int row, int count) {
    if (count == k) {
        ans++;
        return;
    }
    if (row > n) return;


    for (int i = 1; i <= n; ++i) {
        if (!col[i] && board[row][i] == '#') {
            col[i] = true;
            dfs(row + 1, count + 1);
            col[i] = false;
        }
    }

    dfs(row + 1, count);
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        cin >> n >> k;
        if (n == -1 && k == -1) break;

        memset(col, 0, sizeof(col));
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                cin >> board[i][j];
            }
        }

        ans = 0;
        dfs(1, 0);
        cout << ans << '\n';
    }

    return 0;
}