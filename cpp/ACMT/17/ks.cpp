    #include <map>
    #include <set>
    #include <fstream>
    #include <queue>
    #include <deque>
    #include <stack>
    #include <vector>
    #include <string>
    #include <iostream>
    #include <algorithm>
    #include <iterator>
    #include <cstring>
    #include <cstdio>
    #include <cmath>
    #include <cstdio>
    #include <bitset>
    #include <iomanip>
    #define endl '\n'
    #define int long long
    #define Max(a, b) (((a) > (b)) ? (a) : (b))
    #define Min(a, b) (((a) < (b)) ? (a) : (b))
    #define BoBoowen ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    using namespace std;
    
    const int inf = 1e9 + 7;
    const int N = 2e5 + 10;
    
    int n, m;
    vector<int> g[N];
    int flag[N];
    map<pair<int, int>, int> mp;
    vector<int> ans;
    int tot;
    
    struct cmp
    {
        bool operator()(const pair<int, int> &a, const pair<int, int> &b)
        {
            return a.first > b.first;
        }
    };
    
    void bfs(int x)
    {
        priority_queue<pair<int, int>, vector<pair<int, int>>, cmp> q;
        for (auto it : g[x])
        {
            q.push({mp[{x, it}], it});
        }
        flag[x] = 1;
        ans.push_back(x);
    
        while (!q.empty())
        {
            pair<int, int> now = q.top();
            q.pop();
            int a = now.first;
            int b = now.second;
            if (flag[b] == 1)
            {
                continue;
            }
            flag[b] = 1;
            ans.push_back(b);
            tot += a;
            for (auto it : g[b])
            {
                if (flag[it] == 0)
                {
                    q.push({mp[{it, b}], it});
                }
            }
        }
    }
    
    void solved()
    {
        cin >> n >> m;
        for (int i = 0; i < m; ++i)
        {
            int x, y, val;
            cin >> x >> y >> val;
            if (mp[{x, y}] == 0 || val < mp[{x, y}])
            {
                g[x].push_back(y);
                g[y].push_back(x);
                mp[{x, y}] = val;
                mp[{y, x}] = val;
            }
        }
        bfs(4);
    
        if (ans.size() == n)
        {
            cout << tot;
        }
        else
        {
            cout << "orz" << endl;
        }
    }
    
    signed main()
    {
        BoBoowen;
    
        int T = 1;
        while (T--)
        {
            solved();
        }
    }