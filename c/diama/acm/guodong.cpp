#include"iostream"
using namespace std;

#define max 1000000000

int graph[50][50];
int find(int dis[], int s[],int n){
    int min=max;
    int minpos=-1;
    for(int i=1; i <= n; i++){
        if(dis[i] < min && s[i]==0){
            min = dis[i];
            minpos = i;
        }
    }
    return minpos;
}
int main(){
    int n,m;
    while(cin>>n>>m) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                graph[i][j] = max;
            }
        }

        for (int i = 1; i <= n; i++) {
            graph[i][i] = 0;
        }

        while (m--) {
            int a, b, l;
            cin >> a >> b >> l;
            graph[a][b] = graph[b][a] = l;
        }
        int x, y;
        cin >> x >> y;
        int dis[n + 1];
        int s[n + 1];
        for (int i = 1; i <= n; i++) {
            dis[i] = graph[x][i];
            s[i]=0;
        }
        int u;
        s[x] = 1;
        while (u = find(dis, s, n), u != -1) {
            s[u] = 1;
            for (int w = 1; w <= n; w++) {
                if (dis[u] + graph[u][w] < dis[w]) {
                    dis[w] = dis[u] + graph[u][w];
                }
            }
        }
        if (dis[y] == max) {
            cout << "No path" << endl;
        } else {
            cout << dis[y] << endl;
        }
    }
}