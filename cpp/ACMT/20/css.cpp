#include <iostream>
#include <cstring>
using namespace std;

int n = 100000, x, y, sum, pre[100001];
bool ans, vis[100001];

void init() {
    for (int i = 1; i <= n; i++) pre[i] = i;
    memset(vis, false, sizeof(vis));
    ans = false;
    sum = 0;
}

int getf(int root) {
    if (pre[root] == root) return root;
    else return pre[root] = getf(pre[root]);
}

bool merge(int root1, int root2) {
    root1 = getf(root1);
    root2 = getf(root2);
    if (root1 != root2) {
        pre[root2] = root1;
        sum--;
        return false;
    }
    return true;
}

int main() {
    init();
    while (cin >> x >> y) {
        if (x == -1 && y == -1) break;
        else if (x == 0 && y == 0) {
            if(!ans && sum==0)cout<< "Yes"<<"\n";
            else if(!ans && sum == 1) cout << "Yes"<< "\n";
            else cout << "No"<< "\n";
            init();
        } else {
            if(merge(x, y)) ans = true;
            else {
                if (!vis[x]) sum++;
                if (!vis[y]) sum++;
                vis[x] = true;
                vis[y] = true;
            }
        }
    }
    return 0;
}