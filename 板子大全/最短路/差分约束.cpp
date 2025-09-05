#include <stdio.h>
#include <bits/stdc++.h>
using namespace std;

//
const int inf = 1e9;
int n, m, w, k = 1;
int dis[100000], last[100000], cnt[100000];
struct node
{
    int l, r, val, nxt;
};
node p[100000];
queue<int> q;
bool mark[100000];
void add(int u, int v, int w)
{
    p[k].l = u;
    p[k].r = v;
    p[k].val = w;
    p[k].nxt = last[p[k].l];
    last[p[k].l] = k;
    k++;
}
bool SPFA(int s)
{
    int x;
    for (int i = 1; i <= n; i++)
        dis[i] = inf;
    dis[s] = 0;
    q.push(s);
    mark[s] = true;
    cnt[s]++;
    while (!q.empty())
    {
        x = q.front();
        q.pop();
        mark[x] = false;
        for (int i = last[x]; i != 0; i = p[i].nxt)
        {
            if (dis[p[i].r] > dis[x] + p[i].val)
            {
                dis[p[i].r] = dis[x] + p[i].val;
                cnt[p[i].r]++;
                if (cnt[p[i].r] == n)
                    return true;
                if (!mark[p[i].r])
                {
                    q.push(p[i].r);
                    mark[p[i].r] = true;
                }
            }
        }
    }
    return false;
}

//
int main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        int op, a, b, c;
        cin >> op;
        if (op == 1)
        {
            cin >> a >> b >> c;
            add(a, b, -c);
        }
        else if (op == 2)
        {
            cin >> a >> b >> c;
            add(b, a, c);
        }
        else if (op == 3)
        {
            cin >> a >> b;
            add(a, b, 0);
            add(b, a, 0);
        }
    }
    for (int i = 1; i <= n; i++)
        add(n + 1, i, 0);
    if (SPFA(n + 1))
        printf("No");
    else
        printf("Yes");
}